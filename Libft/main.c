#include "libft.h"
#include <stdio.h>

int main(void)
{
    // char **arr = ft_split("abcc", 'c');
    // char **arr = ft_split("abc", '\0');
    // char **arr = ft_split(NULL, 'c');
    // char **arr = ft_split("", '\0');
    // char **arr = ft_split("hello world", ' ');
    char **arr = ft_split("ab", 'c');
    size_t i = 0;
    if (arr)
	{
		while (arr[i])
		{
			puts(arr[i]);
			free(arr[i]);
			i++;            
		}
	}
	else
		printf("Null\n");
	free(arr);
	return (0);
}