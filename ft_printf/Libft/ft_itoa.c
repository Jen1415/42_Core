/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_itoa.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: qjen <qjen@student.42kl.edu.my>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/29 14:06:20 by qjen              #+#    #+#             */
/*   Updated: 2026/11/29 14:06:36 by qjen             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static long long	ft_abs(long long num)
{
	if (num < 0)
		return (-num);
	else
		return (num);
}

static void	ft_countnums(long long n, int *ptr)
{
	if (n >= 10)
		ft_countnums(n / 10, ptr);
	(*ptr)++;
}

static void	ft_numtostr(char *str, int slot, long long num)
{
	int	i;

	if (num < 0)
	{
		num = -num;
		str[0] = '-';
		i = 1;
	}
	else
		i = 0;
	while (slot >= i)
	{
		str[slot] = (num % 10) + '0';
		num /= 10;
		slot--;
	}
}

char	*ft_itoa(int n)
{
	char		*str;
	long long	num;
	int			mem_cnt;
	int			*cntptr;

	num = n;
	mem_cnt = 0;
	cntptr = &mem_cnt;
	if (n < 0)
		mem_cnt++;
	ft_countnums(ft_abs(num), cntptr);
	str = ft_calloc(mem_cnt + 1, sizeof (char));
	if (!str)
		return (NULL);
	ft_numtostr(str, mem_cnt - 1, num);
	return (str);
}

/*
#include <stdio.h>
#include <limits.h>
int	main(void)
{
	char *str = ft_itoa(INT_MAX);
	// char *str = ft_itoa(INT_MIN);
	puts(str);
	free(str);
	return (0);
}
*/