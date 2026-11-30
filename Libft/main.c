/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: qjen <qjen@student.42kl.edu.my>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/29 16:32:32 by qjen              #+#    #+#             */
/*   Updated: 2026/11/29 16:32:37 by qjen             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <stdlib.h>
/*
#include <stdio.h>
int main()
{
	char *sub = ft_substr("hello", 0, 5);
    printf("%s\n", sub);
	free(sub);
    return 0;
}
*/

/*
#include <stdio.h>
int main() {
    char *str = ft_strjoin("hello", " world");
    printf("%s\n", str);
    free(str);
    return 0;
}
*/

/*
#include <stdio.h>
#include <stdlib.h>
int	main(void)
{
	char *str1 = ft_strtrim("abcba", "ab");
	char *str2 = ft_strtrim("aaaa", "a");
	char *str3 = ft_strtrim("baxab", "ab");
	char *str4 = ft_strtrim("", "abc");
	printf("%s\n", str1);
	printf("%s\n", str2);
	printf("%s\n", str3);
	printf("[%s]\n", str4);
	free(str1);
	free(str2);
	free(str3);
	free(str4);
	return (0);
}
*/

/*
#include <stdio.h>
#include <stdlib.h>

static void	ft_freearr(char **arr)
{
	size_t	i;
	
	i = 0;
	while (arr[i])
	{
		free(arr[i]);
		i++;
	}
	free(arr);
}


int	main(void)
{
	// char **arr = ft_split("abcde", 'c');
	// char **arr = ft_split("cccc", 'c');
	// char **arr = ft_split("aaa", 'c');
	// char **arr = ft_split("abced", '\0');
	// char **arr = ft_split("", 'c');
	char **arr = ft_split(NULL, 'a');
	
	if (arr)
	{
		for (int i = 0; arr[i]; i++)
		puts(arr[i]);
		ft_freearr(arr);
	}
	else
	puts("NULL");
	return (0);
}
*/

/*
#include <stdio.h>
#include <limits.h>
int	main(void)
{
	// char *str = ft_itoa(INT_MAX);
	char *str = ft_itoa(INT_MIN);
	puts(str);
	free(str);
	return (0);
}
*/
/*
static char f(unsigned int i, char c)
{
	return (i % 2 ? c : '*');
}

int	main(void)
{
	// char *str =	ft_strmapi("hello", f);
	char *str =	ft_strmapi("", f);
	puts(str);
	free(str);
	return (0);
}
*/

#include <stdio.h>
int	main(void)
{
	char	*cont1 = ft_strdup("a");
	if (!cont1)
		return (1);
	char	*cont2 = ft_strdup("b");
	if (!cont2)
	{
		free(cont1);
		return (1);
	}
	char	*cont3 = ft_strdup("c");
	if (!cont3)
	{
		free(cont1);
		free(cont2);
		return (1);
	}
	t_list *a = ft_lstnew(cont1);
	if (!a)
	{
		free(cont1);
		free(cont2);
		free(cont3);
		return (1);
	}
	a->next = ft_lstnew(cont2);
	if (!(a->next))
	{
		free(cont1);
		free(cont2);
		free(cont3);
		free(a);
		return (1);
	}
	a->next->next = ft_lstnew(cont3);
	if (!(a->next->next))
	{
		ft_lstclear(&a, free);
		return (1);
	}
	t_list *head = ft_lstmap(a, (void *) ft_strdup, free);
	t_list *tmp = head;
	while (tmp)
	{
		printf("content: %s\n", (char *) tmp->content);
		tmp = tmp->next;
	}
	ft_lstclear(&head, free);
	ft_lstclear(&a, free);
	return (0);
}
