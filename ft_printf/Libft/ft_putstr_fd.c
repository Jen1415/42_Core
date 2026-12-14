/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putstr_fd.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: qjen <qjen@student.42kl.edu.my>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/29 15:57:19 by qjen              #+#    #+#             */
/*   Updated: 2026/11/29 15:57:30 by qjen             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <unistd.h>

void	ft_putstr_fd(char *s, int fd)
{
	while (s && *s)
	{
		write(fd, s, 1);
		s++;
	}
}

/*
int	main(void)
{
	ft_putstr_fd(NULL, 1);
	return (0);
}
*/