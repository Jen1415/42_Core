/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstadd_front.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: qjen <qjen@student.42kl.edu.my>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/29 18:14:39 by qjen              #+#    #+#             */
/*   Updated: 2026/11/29 18:14:41 by qjen             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_lstadd_front(t_list **lst, t_list *new)
{
	if (!lst || !new)
		return ;
	new->next = *lst;
	*lst = new;
}

/*
#include <stdio.h>
#include <stdlib.h>
int	main(void)
{
	t_list *a = ft_lstnew("x");
	a->next = ft_lstnew("y");
	t_list *new = ft_lstnew("new");
	ft_lstadd_front(&a, new);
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
