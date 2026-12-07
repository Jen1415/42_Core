#include "ft_printf.h"
#include <stdio.h>
#include <limits.h>
int	main(void)
{
	// %c
	puts("ft_printf %c");
	ft_printf("%c\n", 'c');
	puts("\nprintf %c");
	printf("%c\n", 'c');
	puts("=============");
	// %d
	puts("ft_printf %d");
	ft_printf("%d\n", INT_MAX);
	ft_printf("%d\n", INT_MAX);
	puts("\nft_printf %d");
	printf("%d\n", INT_MIN);
	printf("%d\n", INT_MIN);
	puts("=============");
	// %i
	puts("ft_printf %i");
	ft_printf("%i\n", INT_MAX);
	ft_printf("%i\n", INT_MAX);
	puts("\nprintf %i");
	printf("%i\n", INT_MIN);
	printf("%i\n", INT_MIN);
	puts("=============");
	// %s
	puts("ft_printf %s");
	ft_printf("%s\n", "hello");
	puts("\nprintf %s");
	printf("%s\n", "hello");
	puts("=============");
	// %u
	puts("ft_printf %u");
	ft_printf("%u\n", -1);
	puts("\nprintf %u");
	printf("%u\n", -1);
	puts("=============");
	// %%
	puts("ft_printf %%");
	ft_printf("%%\n");
	puts("\nprintf %%");
	printf("%%\n");
	puts("=============");
	// %p
	char *str = "hello";
	puts("ft_printf %p");
	ft_printf("%p\n", str);
	puts("\nprintf %p");
	printf("%p\n", str);
	puts("=============");

	// %x
	puts("ft_printf %x");
	ft_printf("%x\n", INT_MAX);
	ft_printf("%x\n", -1);
	puts("\nprintf %x");
	printf("%x\n", INT_MAX);
	printf("%x\n", -1);
	puts("=============");

	// %X
	puts("ft_printf %X");
	ft_printf("%X\n", INT_MAX);
	ft_printf("%X\n", INT_MIN);
	puts("\nprintf %X");
	printf("%X\n", INT_MAX);
	printf("%X\n", INT_MIN);
	puts("=============");
	return (0);
}
