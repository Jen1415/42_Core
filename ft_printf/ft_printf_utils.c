/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf_utils.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: qjen <qjen@student.42kl.edu.my>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/07 20:50:47 by qjen              #+#    #+#             */
/*   Updated: 2026/12/07 20:50:49 by qjen             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

void	ft_putchar_count(int n, int *cnt)
{
	ft_putchar_fd(n, 1);
	(*cnt)++;
}

void	ft_putnbr_count(int n, int *cnt)
{
	unsigned int	nbr;

	nbr = n;
	if (n < 0)
	{
		ft_putchar_count('-', cnt);
		nbr = -nbr;
	}
	ft_putonenbr(nbr, 10, "0123456789", cnt);
}

void	ft_putstr_count(char *str, int *cnt)
{
	if (!str)
	{
		ft_putstr_fd("(null)", 1);
		*cnt += 6;
	}
	else
	{
		while (*str)
		{
			ft_putchar_count(*str, cnt);
			str++;
		}
	}
}

void	ft_putonenbr(size_t n, size_t base, char *digits, int *cnt)
{
	if (n >= base)
		ft_putonenbr(n / base, base, digits, cnt);
	ft_putchar_count(digits[n % base], cnt);
}

void	ft_putaddr(void *addr, char *hex_digits, int *cnt)
{
	size_t				bytes;

	bytes = (size_t) addr;
	if (bytes == 0)
	{
		ft_putstr_count("(nil)", cnt);
		return ;
	}
	ft_putstr_count("0x", cnt);
	ft_putonenbr(bytes, 16, hex_digits, cnt);
}
