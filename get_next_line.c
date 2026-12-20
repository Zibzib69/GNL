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
#include <unistd.h>

static size_t	find_nl(const char *s, ssize_t read_bytes)
{
	ssize_t	i;

	i = 0;
	while (i < read_bytes && s[i] != '\n')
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

static void	check_nl(ssize_t new_line_pos, t_buffer *buffer, char **str,
		ssize_t *str_size)
{
	if (new_line_pos != buffer->len) // cas 1 : on a trouve un '\n'
	{
		*str = magic_strjoin(*str, buffer->data, *str_size, new_line_pos + 1);
		if (!*str)
			return ;
		*str_size += new_line_pos + 1;
		return ;
	}
	// cas 2 : Il n'y a pas de '\n'
	*str = magic_strjoin(*str, buffer->data, *str_size, buffer->len);
	if (!*str)
		return ;
	*str_size += buffer->len;
}

static int	read_loop(t_buffer *buffer, int fd, char **str, ssize_t *str_size)
{
	ssize_t	new_line_pos;

	while (1)
	{
		buffer->len = smart_read(fd, buffer);
		if (buffer->len < 0)
		{
			buffer->len = 0;
			return (-1);
		}
		if (buffer->len == 0)
			break ;
		new_line_pos = find_nl(buffer->data, buffer->len);
		check_nl(new_line_pos, buffer, str, str_size);
		if (*str == NULL)
			return (-1);
		if (new_line_pos < buffer->len)
			break ;
	}
	return (0);
}

char	*get_next_line(int fd)
{
	static t_buffer	buffer;
	char			*str;
	ssize_t			str_size;

	if (fd < 0)
		return (NULL);
	str = NULL;
	str_size = 0;
	if (read_loop(&buffer, fd, &str, &str_size) < 0)
	{
		free(str);
		return (NULL);
	}
	if (str_size > 0)
		return (magic_strjoin(str, "\0", str_size, 1));
	return (NULL);
}
