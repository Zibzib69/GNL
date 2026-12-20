/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line.h                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sqadwimi <sqadwimi@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 22:38:56 by sqadwimi          #+#    #+#             */
/*   Updated: 2026/12/16 18:02:22 by sqadwimi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef GET_NEXT_LINE_H
# define GET_NEXT_LINE_H

# ifndef BUFFER_SIZE
#  define BUFFER_SIZE 10000000
# endif

# include <stdlib.h>
# include <unistd.h>

_Static_assert(BUFFER_SIZE > 0, "Buffer size need to be positive");
typedef struct s_buffer
{
	char	data[BUFFER_SIZE];
	ssize_t	len;
}			t_buffer;

char		*get_next_line(int fd);
char		*magic_strjoin(char *str1, char *str2, ssize_t str1_len,
				ssize_t str2_len);
void		*ft_memmove(void *dest, const void *src, size_t n);
#endif // GET_NEXT_LINE_H
