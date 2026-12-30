/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: qjen <qjen@student.42kl.edu.my>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/31 00:30:44 by qjen              #+#    #+#             */
/*   Updated: 2026/12/31 00:30:44 by qjen             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line.h"

static char	*extract_remain(char *line)
{
	int		i;
	char	*remain;

	i = 0;
	while (line[i] && line[i] != '\n')
		i++;
	if (line[i] == '\0' || line[i + 1] == '\0')
		return (NULL);
	remain = ft_substr(line, i + 1, ft_strlen(line) - i);
	if (!remain)
		return (NULL);
	line[i + 1] = '\0';
	return (remain);
}

static char	*join_two_strings(char *remain, char *buffer)
{
	char	*temp;

	if (!remain)
	{
		remain = ft_strdup("");
		if (!remain)
			return (NULL);
	}
	temp = remain;
	remain = ft_strjoin(temp, buffer);
	free(temp);
	return (remain);
}

static char	*find_next_line(int fd, char *remain, char *buffer)
{
	ssize_t	char_read;

	char_read = 1;
	if (remain && ft_strchr(remain, '\n'))
		return (remain);
	while (char_read > 0)
	{
		char_read = read(fd, buffer, BUFFER_SIZE);
		if (char_read == -1)
		{
			free(remain);
			return (NULL);
		}
		else if (char_read == 0)
			break ;
		buffer[char_read] = '\0';
		remain = join_two_strings(remain, buffer);
		if (!remain)
			return (NULL);
		if (ft_strchr(remain, '\n'))
			break ;
	}
	return (remain);
}

char	*get_next_line(int fd)
{
	static char	*remain;
	char		*line;
	char		*buffer;

	if (fd == -1 || BUFFER_SIZE <= 0)
		return (NULL);
	buffer = malloc((BUFFER_SIZE + 1) * sizeof(char));
	if (!buffer)
		return (NULL);
	line = find_next_line(fd, remain, buffer);
	free(buffer);
	if (!line)
	{
		remain = NULL;
		return (NULL);
	}
	remain = extract_remain(line);
	if (!remain && ft_strchr(line, '\n') && *(ft_strchr(line, '\n') + 1))
	{
		free(line);
		return (NULL);
	}
	return (line);
}
