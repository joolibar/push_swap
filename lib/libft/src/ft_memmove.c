/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memmove.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: joolibar <joolibar@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/07/04 18:41:41 by joolibar          #+#    #+#             */
/*   Updated: 2026/03/09 17:58:44 by joolibar         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memmove(void *dest, const void *src, size_t len)
{
	size_t	pos;
	char	*s;
	char	*d;

	if (!dest && !src)
		return (NULL);
	d = (char *) dest;
	s = (char *) src;
	pos = 0;
	if (d < s)
	{
		while (pos < len)
		{
			d[pos] = s[pos];
			pos++;
		}
	}
	else
	{
		while (len-- > 0)
			d[len] = s[len];
	}
	return (dest);
}
