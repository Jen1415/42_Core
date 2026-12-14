/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: qjen <qjen@student.42kl.edu.my>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/07 15:07:40 by qjen              #+#    #+#             */
/*   Updated: 2026/12/07 15:07:42 by qjen             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_PRINTF_H
# define FT_PRINTF_H
# include <stdlib.h>
# include <stddef.h>
# include <stdarg.h>
# include <unistd.h>
# include "libft/libft.h"

int		ft_printf(const char *format, ...);
void	ft_putchar_count(int n, int *cnt);
void	ft_putnbr_count(int n, int *cnt);
void	ft_putstr_count(char *str, int *cnt);
void	ft_putonenbr(size_t n, size_t base, char *digits, int *cnt);
void	ft_putaddr(void *addr, char *hex_digits, int *cnt);

#endif