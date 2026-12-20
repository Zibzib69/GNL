/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   test.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sqadwimi <sqadwimi@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 22:38:43 by sqadwimi          #+#    #+#             */
/*   Updated: 2026/12/16 18:35:37 by sqadwimi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line.h"
#include <stdio.h>
#include <sys/types.h>

static size_t	find_nl(const char *s, ssize_t read_bytes)
{
	ssize_t	i;

	i = 1;
	while (s[i] != '\n' && i < read_bytes)
		i++;
	return (i);
}

static ssize_t	smart_read(int fd, t_buffer *buffer)
{
	ssize_t	nl_pos;

	if (buffer->len == 0)
		return (read(fd, buffer->data, BUFFER_SIZE));
	nl_pos = find_nl(buffer->data, buffer->len);
	if (nl_pos == buffer->len) // no \n
		return (read(fd, buffer->data, BUFFER_SIZE));
	nl_pos += 1;
	ft_memmove(buffer->data, buffer->data + nl_pos, buffer->len - nl_pos);
	if (buffer->len - nl_pos == 0)
		return (read(fd, buffer->data, BUFFER_SIZE));
	return (buffer->len - nl_pos);
}

void	check_nl(ssize_t new_line_pos, t_buffer *buffer, char **str,
		ssize_t *str_size)
{
if (new_line_pos != buffer->len) // cas 1 : on a trouve un '\n'
	{
		*str = magic_strjoin(*str, buffer->data, *str_size, new_line_pos);
		if (!*str)
			return ;
		*str_size += new_line_pos;
		*str = magic_strjoin(*str, "\0", *str_size, 1);
		return ;
	}
	// cas 2 : Il n'y a pas de '\n'
	*str = magic_strjoin(*str, buffer->data, *str_size, buffer->len);
	if (!*str)
		return;
	*str_size += buffer->len;
}

char	*get_next_line(int fd)
{
	static t_buffer	buffer;
	char			*str;
	ssize_t			str_size;
	ssize_t			new_line_pos;

	str = NULL;
	str_size = 0;
	while (1)
	{
		buffer.len = smart_read(fd, &buffer);
		if (buffer.len < 0)
		{
			free(str);
			return (NULL);
		}
		if (buffer.len == 0)
			break ;
		new_line_pos = find_nl(buffer.data, buffer.len);
		check_nl(new_line_pos, &buffer, &str, &str_size);
		if (str == NULL)
			return (NULL);
	}
	if (str_size > 0)
		return (magic_strjoin(str, "\0", str_size, 1));
	return (NULL);
}

#include <fcntl.h>
#include <stdio.h>

int	main(void)
{
	int		fd;
	char	*str;

	fd = open("test.txt", O_RDONLY);
	str = get_next_line(fd);
	if (!str)
		printf("NULL");
	while (str)
	{
		printf("%s\n", str);
		free(str);
		str = get_next_line(fd);
	}
}
