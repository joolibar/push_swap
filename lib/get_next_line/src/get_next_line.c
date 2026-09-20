/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: joolibar <joolibar@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/09/28 22:10:17 by joolibar          #+#    #+#             */
/*   Updated: 2024/10/01 16:04:05 by joolibar         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line.h"

static char	*read_buffer(int fd, char *saved);
static char	*extract_line(char *saved);
static char	*update_saved(char *saved);

char	*get_next_line(int fd)
{
	static char	*saved = NULL;
	char		*line;

	if (fd < 0 || BUFFER_SIZE <= 0 || BUFFER_SIZE >= INT_MAX
		|| read(fd, 0, 0) < 0)
		return (free_memory(&saved, NULL));
	saved = read_buffer(fd, saved);
	if (!saved)
		return (NULL);
	line = extract_line(saved);
	if (!line)
		return (free_memory(&saved, NULL), NULL);
	saved = update_saved(saved);
	return (line);
}

static char	*read_buffer(int fd, char *saved)
{
	char	*buffer;
	ssize_t	read_bytes;
	char	*temp;

	buffer = malloc(BUFFER_SIZE + 1);
	if (!buffer)
		return (NULL);
	read_bytes = 1;
	while (!gnl_strchr(saved, '\n') && read_bytes > 0)
	{
		read_bytes = read(fd, buffer, BUFFER_SIZE);
		if (read_bytes < 0)
			return (free_memory(&buffer, &saved));
		else if (read_bytes > 0)
		{
			buffer[read_bytes] = '\0';
			temp = gnl_strjoin(saved, buffer);
			free(saved);
			saved = temp;
		}
	}
	return (free_memory(&buffer, NULL), saved);
}

static char	*extract_line(char *saved)
{
	char	*line;
	int		i;

	i = 0;
	if (!saved[i])
		return (NULL);
	while (saved[i] && saved[i] != '\n')
		i++;
	if (saved[i] == '\n')
		i++;
	line = malloc(sizeof(char) * (i + 1));
	if (!line)
		return (NULL);
	i = 0;
	while (saved[i] && saved[i] != '\n')
	{
		line[i] = saved[i];
		i++;
	}
	if (saved[i] && saved[i] == '\n')
		line[i++] = '\n';
	line[i] = '\0';
	return (line);
}

static char	*update_saved(char *saved)
{
	char	*line;
	int		i;
	int		j;

	if (!saved)
		return (NULL);
	i = 0;
	if (saved[i] == '\0')
		return (free_memory(&saved, NULL));
	while (saved[i] && saved[i] != '\n')
		i++;
	if (saved[i] == '\n')
		i++;
	line = malloc((gnl_strlen(saved) - i + 1) * sizeof(char));
	if (!line)
		return (free_memory(&saved, NULL));
	j = 0;
	while (saved[i])
		line[j++] = saved[i++];
	line[j] = '\0';
	free_memory(&saved, NULL);
	return (line);
}
