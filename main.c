/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: qjen <qjen@student.42kl.edu.my>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 13:26:58 by qjen              #+#    #+#             */
/*   Updated: 2026/12/08 13:27:00 by qjen             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"
#include <stdio.h>
#include <limits.h>
int	main(void)
{
	puts("====================================");
	puts("%c");
	puts("ft_printf\tprintf");
	ft_printf("%c\t\t", 'a');
	printf("%c\n", 'a');
	ft_printf("%c\t\t", ' ');
	printf("%c\n", ' ');
	ft_printf("%c\t\t", '\n');
	printf("%c\n", '\n');

	puts("====================================");
	puts("%s");
	puts("ft_printf\tprintf");
	ft_printf("%s\t\t", "hello");
	printf("%s\n", "hello");
	ft_printf("[%s]\t\t", "");
	printf("[%s]\n", "");

	puts("====================================");
	puts("%p");
	puts("ft_printf\tprintf");
	char	*ptr = malloc(0);
	ft_printf("%p\t", &ptr);
	printf("%p\n", &ptr);
	free(ptr);
	ft_printf("%p\t\t", NULL);
	printf("%p\n", NULL);
	ft_printf("%p\t\t", (void *)16);
	printf("%p\n", (void *)16);
	ft_printf("%p\t", (void *)-1);
	printf("%p\n", (void *)-1);

	puts("====================================");
	puts("%d/%i");
	puts("ft_printf\tprintf");
	ft_printf("%d\t\t", 0);
	printf("%d\n", 0);
	ft_printf("%d\t\t", 42);
	printf("%d\n", 42);
	ft_printf("%d\t\t", -42);
	printf("%d\n", -42);
	ft_printf("%d\t\t", -1);
	printf("%d\n", -1);
	ft_printf("%d\t", INT_MAX);
	printf("%d\n", INT_MAX);
	ft_printf("%d\t", INT_MIN);
	printf("%d\n", INT_MIN);

	puts("====================================");
	puts("ft_printf\tprintf");
	ft_printf("%i\t\t", 0);
	printf("%i\n", 0);
	ft_printf("%i\t\t", 42);
	printf("%i\n", 42);
	ft_printf("%i\t\t", -42);
	printf("%i\n", -42);
	ft_printf("%i\t\t", -1);
	printf("%i\n", -1);
	ft_printf("%i\t", INT_MAX);
	printf("%i\n", INT_MAX);
	ft_printf("%i\t", INT_MIN);
	printf("%i\n", INT_MIN);
	
	puts("====================================");
	puts("%u");
	puts("ft_printf\tprintf");
	ft_printf("%u\t\t", 0);
	printf("%u\n", 0);
	ft_printf("%u\t\t", 42);
	printf("%u\n", 42);
	ft_printf("%u\t", -1);
	printf("%u\n", -1);
	ft_printf("%u\t", UINT_MAX);
	printf("%u\n", UINT_MAX);

	puts("====================================");
	puts("%x/%X");
	puts("ft_printf\tprintf");
	ft_printf("%x\t\t", 0);
	printf("%x\n", 0);
	ft_printf("%x\t\t", 255);
	printf("%x\n", 255);
	ft_printf("%x\t\t", 16);
	printf("%x\n", 16);
	ft_printf("%x\t", UINT_MAX);
	printf("%x\n", UINT_MAX);
	ft_printf("%x\t", -1);
	printf("%x\n", -1);
	ft_printf("%x\t\t", 0xabcdef);
	printf("%x\n", 0xabcdef);

	puts("====================================");
	puts("ft_printf\tprintf");
	ft_printf("%X\t\t", 0);
	printf("%X\n", 0);
	ft_printf("%X\t\t", 255);
	printf("%X\n", 255);
	ft_printf("%X\t\t", 16);
	printf("%X\n", 16);
	ft_printf("%X\t", UINT_MAX);
	printf("%X\n", UINT_MAX);
	ft_printf("%X\t", -1);
	printf("%X\n", -1);
	ft_printf("%X\t\t", 0xabcdef);
	printf("%X\n", 0xabcdef);

	puts("====================================");
	puts("%%");
	puts("ft_printf\tprintf");
	ft_printf("%%%%\t\t");
	printf("%%%%\n");
	ft_printf("100%%\t\t");
	printf("100%%\n");
	ft_printf("%%c\t\t");
	printf("%%c\n");

	puts("====================================");
	char *nul = NULL;
	puts("ft_printf: ");
	ft_printf("%c %s %p %d %i %u %x %X %%\n", 'a', "hi", ptr, -5, 7, UINT_MAX, 255, 255);
	ft_printf("%d%%%d\n", 1, 2);
	ft_printf("%d%d%d\n", 1, 22, 333);
	ft_printf("%c%%%s\n", 'a', "b");
	ft_printf("%s%d\n", nul, 0);
	ft_printf("%c%d\n", '\0', 42);
	ft_printf("%x%X\n", 255, 255);
	ft_printf("%d%u\n", -1, -1);
	puts("\nprintf: ");	
	printf("%c %s %p %d %i %u %x %X %%\n", 'a', "hi", ptr, -5, 7, UINT_MAX, 255, 255);
	printf("%d%%%d\n", 1, 2);
	printf("%d%d%d\n", 1, 22, 333);
	printf("%c%%%s\n", 'a', "b");
	printf("%s%d\n", nul, 0);
	printf("%c%d\n", '\0', 42);
	printf("%x%X\n", 255, 255);
	printf("%d%u\n", -1, -1);
	puts("====================================");
	puts("ft_printf: ");
	ft_printf("%d", 5);
	ft_printf(" %d", 5);
	ft_printf("%d ", 5);
	ft_printf("a%db%sc%cd", 1, "x", 'y');
	puts("");
	puts("\nprintf: ");
	printf("%d", 5);
	printf(" %d", 5);
	printf("%d ", 5);
	printf("a%db%sc%cd\n", 1, "x", 'y');
	puts("====================================");
	ft_printf(" = %d (ft)\n", ft_printf("%x", UINT_MAX));	
	printf(" = %d (ori)\n", printf("%x", UINT_MAX));
	puts("");	
	ft_printf(" = %d (ft)\n", ft_printf(""));	
	printf(" = %d (ori)\n", printf(""));
	puts("");	
	ft_printf(" = %d (ft)\n", ft_printf("hello"));	
	printf(" = %d (ori)\n", printf("hello"));
	puts("");	
	ft_printf(" = %d (ft)\n", ft_printf("%c", 'a'));	
	printf(" = %d (ori)\n", printf("%c", 'a'));
	puts("");	
	ft_printf(" = %d (ft)\n", ft_printf("%c", '\0'));	
	printf(" = %d (ori)\n", printf("%c", '\0'));
	puts("");	
	ft_printf(" = %d (ft)\n", ft_printf("%s", ""));	
	printf(" = %d (ori)\n", printf("%s", ""));
	puts("");	
	ft_printf(" = %d (ft)\n", ft_printf("%s", "abc"));
	printf(" = %d (ori)\n", printf("%s", "abc"));
	puts("");
	ft_printf(" = %d (ft)\n", ft_printf("%s", nul));	
	printf(" = %d (ori)\n", printf("%s", nul));
	puts("");
	ft_printf(" = %d (ft)\n", ft_printf("%d", 0));
	printf(" = %d (ori)\n", printf("%d", 0));
	puts("");
	ft_printf(" = %d (ft)\n", ft_printf("%d", -42));
	printf(" = %d (ori)\n", printf("%d", -42));
	puts("");
	ft_printf(" = %d (ft)\n", ft_printf("%d", INT_MIN));
	printf(" = %d (ori)\n", printf("%d", INT_MIN));
	puts("");
	ft_printf(" = %d (ft)\n", ft_printf("%u", UINT_MAX));
	printf(" = %d (ori)\n", printf("%u", UINT_MAX));
	puts("");
	ft_printf(" = %d (ft)\n", ft_printf("%x", 255));
	printf(" = %d (ori)\n", printf("%x", 255));

	unsigned int	neg = -1;
	void			*p16 = (void *)16;
	void			*pmax = (void *)-1;
	void			*nul_p = NULL;
	puts("");
	ft_printf(" = %d (ft)\n", ft_printf("%x", neg));
	printf(" = %d (ori)\n", printf("%x", neg));
	puts("");
	ft_printf(" = %d (ft)\n", ft_printf("%p", nul_p));
	printf(" = %d (ori)\n", printf("%p", nul_p));
	puts("");
	ft_printf(" = %d (ft)\n", ft_printf("%p", p16));
	printf(" = %d (ori)\n", printf("%p", p16));
	puts("");
	ft_printf(" = %d (ft)\n", ft_printf("%p", pmax));
	printf(" = %d (ori)\n", printf("%p", pmax));
	puts("");
	ft_printf(" = %d (ft)\n", ft_printf("%%"));
	printf(" = %d (ori)\n", printf("%%"));
	puts("");
	ft_printf(" = %d (ft)\n", ft_printf("%%%%"));
	printf(" = %d (ori)\n", printf("%%%%"));
	puts("");
	ft_printf(" = %d (ft)\n", ft_printf("a%cb%sc%dd", 'X', "YY", 7));
	printf(" = %d (ori)\n", printf("a%cb%sc%dd", 'X', "YY", 7));
	puts("");
	ft_printf(" = %d (ft)\n", ft_printf("%d%d%d", 1, 22, 333));
	printf(" = %d (ori)\n", printf("%d%d%d", 1, 22, 333));

	puts("====================================");
	return (0);
}
