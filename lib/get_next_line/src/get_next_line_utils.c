/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line_utils.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: joolibar <joolibar@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/09/09 15:49:02 by joolibar          #+#    #+#             */
/*   Updated: 2024/10/01 16:01:50 by joolibar         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line.h"

size_t	gnl_strlen(const char *s)
{
	size_t	pos;

	pos = 0;
	if (!s)
		return (0);
	while (s[pos] != '\0')
		pos++;
	return (pos);
}

char	*gnl_strchr(const char *str, int c)
{
	size_t	pos;
	char	cc;

	pos = 0;
	cc = (char) c;
	if (!str)
		return (NULL);
	while (str[pos])
	{
		if (str[pos] == cc)
			return ((char *)&str[pos]);
		pos++;
	}
	return (NULL);
}

char	*gnl_strjoin(const char *s1, const char *s2)
{
	char	*str;
	int		i;
	int		j;

	str = malloc(sizeof(char) * (gnl_strlen(s1) + gnl_strlen(s2) + 1));
	if (!str)
		return (NULL);
	i = 0;
	j = 0;
	while (s1 != NULL && s1[i] != '\0')
	{
		str[j] = s1[i];
		j++;
		i++;
	}
	i = 0;
	while (s2[i])
	{
		str[j] = s2[i];
		j++;
		i++;
	}
	str[j] = '\0';
	return (str);
}

char	*free_memory(char **s1, char **s2)
{
	if (s1 && *s1)
	{
		free(*s1);
		*s1 = NULL;
	}
	if (s2 && *s2)
	{
		free(*s2);
		*s2 = NULL;
	}
	return (NULL);
}
