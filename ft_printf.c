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

static int	ft_match_identifier(char ch, va_list *args, int *cnt)
{
	if (ch == '\0')
		return (-1);
	else if (ch == 'c')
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
	return (1);
}

int	ft_printf(const char *format, ...)
{
	va_list	args;
	int		count;

	count = 0;
	va_start(args, format);
	while (*format)
	{
		if (*format != '%')
			ft_putchar_count(*format, &count);
		else if (ft_match_identifier(*(++format), &args, &count) == -1)
		{
			count = -1;
			break ;
		}
		format++;
	}
	va_end(args);
	return (count);
}
