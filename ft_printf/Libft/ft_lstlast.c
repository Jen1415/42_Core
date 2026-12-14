/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstlast.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: qjen <qjen@student.42kl.edu.my>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/29 19:48:44 by qjen              #+#    #+#             */
/*   Updated: 2026/11/29 19:48:45 by qjen             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <stddef.h>

t_list	*ft_lstlast(t_list *lst)
{
	while (lst)
	{
		if (lst->next == NULL)
			return (lst);
		lst = lst->next;
	}
	return (NULL);
}

/*
#include <stdio.h>
#include <stdlib.h>
int	main(void)
{
	t_list *a = ft_lstnew("x");
	a->next = ft_lstnew("y");
	t_list *tmp = a;
	t_list *last = ft_lstlast(a);
	puts(last->content);
	while (a)
	{
		tmp = a->next;
		free(a);
		a = tmp;
	}
	return (0);
}
*/
