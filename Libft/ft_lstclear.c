#include "libft.h"
#include <stdlib.h>

void	ft_lstclear(t_list **lst, void (*del)(void *))
{
	t_list	*tmp;

	if (!lst || !*lst || !del)
		return ;
	while (*lst)
	{
		tmp = (*lst)->next;
		del((*lst)->content);
		free(*lst);
		(*lst) = tmp;
	}
}

/*
void	delete(void *content)
{
	free(content);
}

int	main(void)
{
	char	*cont1 = malloc(2);
	if (!cont1)
	return (1);
	char	*cont2 = malloc(2);
	if (!cont2)
	{
		free(cont1);
		return (1);
	}
	cont1[0] = 'a';
	cont1[1] = '\0';
	cont2[0] = 'b';
	cont2[1] = '\0';
	t_list *a = ft_lstnew(cont1);
	a->next = ft_lstnew(cont2);
	ft_lstclear(&a, delete);
	return (0);
}
*/