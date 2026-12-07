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

void	ft_putonenbr(unsigned int n, unsigned int base, char *digits)
{
	if (n >= base)
		ft_putonenbr(n / base, base, digits);
	ft_putchar_fd(digits[n % base], 1);
}

void	ft_putaddr(void *addr, char *hex_digits)
{
	size_t				bytes;

	bytes = (size_t) addr;
	ft_putstr_fd("0x", 1);
	ft_putonenbr(bytes, 16, hex_digits);
}

