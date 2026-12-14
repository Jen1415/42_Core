/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstsize.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: qjen <qjen@student.42kl.edu.my>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/29 18:14:45 by qjen              #+#    #+#             */
/*   Updated: 2026/11/29 18:14:46 by qjen             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

unsigned int	ft_lstsize(t_list *lst)
{
	unsigned int	size;

	size = 0;
	while (lst)
	{
		lst = lst->next;
		size++;
	}
	return (size);
}

/*
#include <stdio.h>
#include <stdlib.h>
int	main(void)
{
	t_list *a = ft_lstnew("x");
	a->next = ft_lstnew("y");
	t_list *tmp = a;
	unsigned int size = ft_lstsize(a);
	printf("size = %u\n", size);
	while (a)
	{
		tmp = a->next;
		free(a);
		a = tmp;
	}
	return (0);
}
*/
