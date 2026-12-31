/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: qjen <qjen@student.42kl.edu.my>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/31 00:32:31 by qjen              #+#    #+#             */
/*   Updated: 2026/12/31 00:32:31 by qjen             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line.h"
#include <fcntl.h>
#include <stdio.h>

int	main(int argc, char **argv)
{
	int		fd;
	int		fd2;
	char	*line;

	fd = 0;
	fd2 = 0;
	if (argc > 1)
	{
		fd = open(argv[1], O_RDONLY);
		fd2 = open(argv[2], O_RDONLY);
	}
	line = get_next_line(fd);
	printf("1: %s", line);
	free(line);
	line = get_next_line(fd2);
	printf("2: %s", line);
	free(line);
	line = get_next_line(fd);
	while (line)
	{
			free(line);
			line = get_next_line(fd);
	}
	close(fd);
	close(fd2);
	return (0);
}
