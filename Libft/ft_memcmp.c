/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memcmp.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: qjen <qjen@student.42kl.edu.my>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/27 14:52:05 by qjen              #+#    #+#             */
/*   Updated: 2026/11/27 14:52:09 by qjen             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_memcmp(const void *s1, const void *s2, size_t n)
{
	size_t				i;
	const unsigned char	*ptr1;
	const unsigned char	*ptr2;

	i = 0;
	ptr1 = s1;
	ptr2 = s2;
	while (i < n)
	{
		if (ptr1[i] != ptr2[i])
			return (ptr1[1] - ptr2[2]);
		i++;
	}
	return (0);
}

/*
#include <stdio.h>
int	main(void)
{
	char a1[] = {'a','b','c'};
	char a2[sizeof a1] = {'a','b','d'};
	printf("%d", ft_memcmp(a1, a2, 3));
	return (0);
}
*/
