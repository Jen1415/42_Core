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

static void	ft_match_identifier(char ch, va_list *args, int *cnt)
{
	if (ch == 'c')
		ft_putchar_count(va_arg(*args, int), cnt);
	else if (ch == 'd' || ch == 'i')
		ft_putnbr_count(va_arg(*args, int), cnt);
	else if (ch == 's')
		ft_putstr_count(va_arg(*args, char *), cnt);
	else if (ch == 'u')
		ft_putonenbr(va_arg(*args, unsigned int), 10, "0123456789", cnt);
	else if (ch == '%')
		ft_putchar_count('%', cnt);
	else if (ch == 'p')
		ft_putaddr(va_arg(*args, void *), "0123456789abcdef", cnt);
	else if (ch == 'x')
		ft_putonenbr(va_arg(*args, unsigned int), 16, "0123456789abcdef", cnt);
	else if (ch == 'X')
		ft_putonenbr(va_arg(*args, unsigned int), 16, "0123456789ABCDEF", cnt);
	else
	{
		ft_putchar_count('%', cnt);
		ft_putchar_count(ch, cnt);
	}
}

static int	ft_check_format(const char *format)
{
	while (*format)
	{
		if (*format == '%')
		{
			if (*(++format) == '\0')
				return (0);
		}
		format++;
	}
	return (1);
}

int	ft_printf(const char *format, ...)
{
	va_list	args;
	int		count;

	count = 0;
	if (!ft_check_format(format))
		return (-1);
	va_start(args, format);
	while (*format)
	{
		if (*format != '%')
			ft_putchar_count(*format, &count);
		else
			ft_match_identifier(*(++format), &args, &count);
		format++;
	}
	va_end(args);
	return (count);
}
