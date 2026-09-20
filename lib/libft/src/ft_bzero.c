/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_bzero.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: joolibar <joolibar@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/07/03 16:41:02 by joolibar          #+#    #+#             */
/*   Updated: 2026/03/09 17:57:44 by joolibar         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_bzero(void *str, size_t n)
{
	unsigned char	*tmp;
	unsigned int	pos;

	tmp = (unsigned char *) str;
	pos = 0;
	while (pos < n)
	{
		tmp[pos] = 0;
		pos++;
	}
}
