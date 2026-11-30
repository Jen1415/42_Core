/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_striteri.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: qjen <qjen@student.42kl.edu.my>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/29 15:24:24 by qjen              #+#    #+#             */
/*   Updated: 2026/11/29 15:24:36 by qjen             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_striteri(char *s, void (*f)(unsigned int, char *))
{
	unsigned int	i;

	if (!s || !f)
		return ;
	i = 0;
	while (s[i])
	{
		f(i, &s[i]);
		i++;
	}
}

/*
static void	upper(unsigned int i, char *c)
{
	(void)i;
	
	if (*c >= 'a' && *c <= 'z')
	*c -= 32;
}

static void	star_even(unsigned int i, char *c)
{
	if (i % 2 == 0)
	*c = '*';
}

#include <stdio.h>
int	main(void)
{
	char	a[] = "abc";
	char	b[] = "";
	char	c[] = "abcdef";
	
	ft_striteri(a, upper);
	ft_striteri(b, upper);
	ft_striteri(c, star_even);
	ft_striteri(NULL, upper);
	ft_striteri(a, NULL);
	printf("a = %s, b = %s, c = %s\n", a, b, c);
	return (0);
}
*/