/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstadd_back.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: qjen <qjen@student.42kl.edu.my>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/29 19:49:51 by qjen              #+#    #+#             */
/*   Updated: 2026/11/29 19:49:53 by qjen             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_lstadd_back(t_list **lst, t_list *new)
{
	t_list	*tmp;

	if (!lst)
		return ;
	if (!*lst)
		*lst = new;
	else
	{
		tmp = *lst;
		while (tmp -> next)
			tmp = tmp->next;
		tmp->next = new;
	}
}

/*
#include <stdio.h>
#include <stdlib.h>
int	main(void)
{
	t_list *a = ft_lstnew("x");
	a->next = ft_lstnew("y");
	t_list *last = ft_lstnew("last");
	ft_lstadd_back(&a, last);
	t_list *tmp = a;
	while (tmp)
	{
		puts(tmp->content);
		tmp = tmp->next;
	}
	while (a)
	{
		tmp = a->next;
		free(a);
		a = tmp;
	}
	return (0);
}
*/