/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strchr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: joolibar <joolibar@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/07/17 15:54:42 by joolibar          #+#    #+#             */
/*   Updated: 2026/03/09 16:14:03 by joolibar         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strchr(const char *str, int c)
{
	size_t	pos;
	char	cc;

	pos = 0;
	cc = (char) c;
	while (str[pos])
	{
		if (str[pos] == cc)
			return ((char *)&str[pos]);
		pos++;
	}
	if (str[pos] == cc)
		return ((char *) &str[pos]);
	return (NULL);
}
