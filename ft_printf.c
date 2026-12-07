/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: qjen <qjen@student.42kl.edu.my>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/07 15:07:34 by qjen              #+#    #+#             */
/*   Updated: 2026/12/07 15:07:36 by qjen             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

static void	ft_match_identifier(char ch, va_list args)
{
	if (ch == 'c')
		ft_putchar_fd(va_arg(args, int), 1);
	else if (ch == 'd' || ch == 'i')
		ft_putnbr_fd(va_arg(args, int), 1);
	else if (ch == 's')
		ft_putstr_fd(va_arg(args, char *), 1);
	else if (ch == 'u')
		ft_putonenbr(va_arg(args, unsigned int), 10, "0123456789");
	else if (ch == '%')
		ft_putchar_fd('%', 1);
	else if (ch == 'p')
		ft_putaddr(va_arg(args, void *), "0123456789abcdef");
	else if (ch == 'x')
		ft_putonenbr(va_arg(args, unsigned int), 16, "0123456789abcdef");
	else if (ch == 'X')
		ft_putonenbr(va_arg(args, unsigned int), 16, "0123456789ABCDEF");
}

int	ft_printf(const char *format, ...)
{
	va_list	args;

	va_start(args, format);
	while (*format)
	{
		if (*format != '%')
		{
			ft_putchar_fd(*format, 1);
			format++;
		}
		else
		{
			ft_match_identifier(*(format + 1), args);
			format += 2;
		}
	}
	return (1);
}
