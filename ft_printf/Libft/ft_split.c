/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: qjen <qjen@student.42kl.edu.my>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/28 16:10:40 by qjen              #+#    #+#             */
/*   Updated: 2026/11/28 16:10:42 by qjen             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <stdlib.h>

static size_t	ft_countwords(char const *s, char c)
{
	size_t	count;
	int		flag;

	count = 0;
	flag = 1;
	while (*s)
	{
		if (*s == c)
			flag = 1;
		else if (flag)
		{
			count++;
			flag = 0;
		}
		s++;
	}
	return (count);
}

static int	ft_arrstr(char *temp, char c, char **arr, size_t slen)
{
	size_t	count;
	size_t	i;

	count = 0;
	i = 0;
	while (i < slen)
	{
		if (temp[i] == c)
		{
			if (count)
			{
				*arr = malloc(count + 1);
				if (!*arr)
					return (0);
				ft_strlcpy(*arr, &temp[i - count], count + 1);
				arr++;
				count = 0;
			}
		}
		else
			count++;
		i++;
	}
	return (1);
}

static char	*ft_appendc(char const *s, char c)
{
	char	*str;

	str = malloc(ft_strlen(s) + 2);
	if (!str)
		return (NULL);
	ft_memcpy(str, s, ft_strlen(s));
	str[ft_strlen(s)] = c;
	str[ft_strlen(s) + 1] = '\0';
	return (str);
}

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

char	**ft_split(char const *s, char c)
{
	char	**arr;
	char	*temp;
	size_t	words;

	if (!s)
		return (NULL);
	words = ft_countwords(s, c);
	temp = ft_appendc(s, c);
	if (!temp)
		return (NULL);
	arr = ft_calloc(words + 1, sizeof(char *));
	if (!arr)
	{
		free(temp);
		return (NULL);
	}
	if (!ft_arrstr(temp, c, arr, ft_strlen(s) + 1))
	{
		free(temp);
		ft_freearr(arr);
		return (NULL);
	}
	free(temp);
	return (arr);
}

/*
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