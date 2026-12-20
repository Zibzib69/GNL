/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line_utils.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sqadwimi <sqadwimi@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 22:38:43 by sqadwimi          #+#    #+#             */
/*   Updated: 2026/12/21 00:25:57 by sqadwimi         ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line.h"

void	*ft_memmove(void *dest, const void *src, size_t n)
{
	unsigned char		*d;
	const unsigned char	*s;
	size_t				i;

	d = (unsigned char *)dest;
	s = (const unsigned char *)src;
	if (n == 0 || dest == src)
		return (dest);
	if (d > s)
	{
		while (n--)
			d[n] = s[n];
	}
	else
	{
		i = 0;
		while (i < n)
		{
			((char *)dest)[i] = ((char *)src)[i];
			i++;
		}
		return (dest);
	}
	return (d);
}

char	*magic_strjoin(char *str1, char *str2, ssize_t str1_len,
		ssize_t str2_len)
{
	char	*str;

	str = malloc(sizeof(char) * (str1_len + str2_len));
	if (!str)
	{
		free(str1);
		return (NULL);
	}
	ft_memmove(str, str1, str1_len);
	ft_memmove(str + str1_len, str2, str2_len);
	free(str1);
	return (str);
}
