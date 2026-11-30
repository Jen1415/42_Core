#include "libft.h"

void	change(void *content)
{
	unsigned char *str = content;
	str[0] = 'z';
}

#include <stdlib.h>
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
	t_list *a = ft_lstnew(cont1);
	if (!a)
	{
		free(cont1);
		free(cont2);
		return (1);
	}
	a->next = ft_lstnew(cont2);
	ft_lstiter(a, change);
	t_list *tmp = a;
	while (tmp)
	{
		printf("content: %s\n", (char *) tmp->content);
		tmp = tmp->next;
	}
	ft_lstclear(&a, free);
	return (0);
}