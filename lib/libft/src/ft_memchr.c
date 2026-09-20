/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memchr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: joolibar <joolibar@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/07/18 18:27:42 by joolibar          #+#    #+#             */
/*   Updated: 2026/03/09 16:13:15 by joolibar         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memchr(const void *s, int c, size_t n)
{
	size_t			pos;
	unsigned char	*str;
	unsigned char	cp;

	str = (unsigned char *) s;
	cp = (unsigned char) c;
	pos = 0;
	while (pos < n)
	{
		if (str[pos] == cp)
			return ((void *)&str[pos]);
		pos++;
	}
	return (NULL);
}
