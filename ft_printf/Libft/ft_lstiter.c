/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstiter.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: qjen <qjen@student.42kl.edu.my>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 14:50:31 by qjen              #+#    #+#             */
/*   Updated: 2026/11/30 14:50:32 by qjen             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_lstiter(t_list *lst, void (*f)(void *))
{
	if (!lst || !f)
		return ;
	while (lst)
	{
		f(lst->content);
		lst = lst->next;
	}
}

/*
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
*/
