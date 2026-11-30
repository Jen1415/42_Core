/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstmap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: qjen <qjen@student.42kl.edu.my>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 14:41:53 by qjen              #+#    #+#             */
/*   Updated: 2026/11/30 14:41:56 by qjen             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <stddef.h>

t_list	*ft_lstmap(t_list *lst, void *(*f)(void *), void (*del)(void *))
{
	t_list	*head;
	t_list	*new;
	void	*new_content;

	if (!lst || !f || !del)
		return (NULL);
	head = NULL;
	while (lst)
	{
		new_content = f(lst->content);
		new = ft_lstnew(new_content);
		if (!new)
		{
			del(new_content);
			ft_lstclear(&head, del);
			return (NULL);
		}
		else
			ft_lstadd_back(&head, new);
		lst = lst->next;
	}
	return (head);
}

/*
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
*/