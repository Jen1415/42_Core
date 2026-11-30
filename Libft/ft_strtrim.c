/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strtrim.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: qjen <qjen@student.42kl.edu.my>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/27 17:03:23 by qjen              #+#    #+#             */
/*   Updated: 2026/11/27 17:03:25 by qjen             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <stdlib.h>

static int	ft_isset(char const *set, char c)
{
	size_t	i;

	i = 0;
	while (set[i])
	{
		if (c == set[i])
			return (1);
		i++;
	}
	return (0);
}

char	*ft_strtrim(char const *s1, char const *set)
{
	char	*str;
	size_t	left;
	size_t	right;

	left = 0;
	right = ft_strlen(s1);
	while (left < right && ft_isset(set, s1[left]))
		left++;
	while (left < right && ft_isset(set, s1[right - 1]))
		right--;
	str = malloc(right - left + 1);
	if (!str)
		return (NULL);
	ft_strlcpy(str, &s1[left], right - left + 1);
	return (str);
}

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