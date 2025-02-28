/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split_bonus.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zasoulai <zasoulai@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/05 10:02:43 by zasoulai          #+#    #+#             */
/*   Updated: 2025/02/28 14:55:11 by zasoulai         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap_bonus.h"

static size_t	ft_words(char const *s, char c)
{
	size_t	i;
	size_t	j;
	size_t	n;

	i = 0;
	j = 0;
	n = 0;
	while (s[i])
	{
		if (s[i] != c && j == 0)
		{
			j = 1;
			n++;
		}
		if (s[i] == c && j == 1)
		{
			j = 0;
		}
		i++;
	}
	return (n);
}

static size_t	ft_len(const char *str, char c)
{
	size_t	i;

	i = 0;
	while (str[i] && str[i] != c)
		i++;
	return (i);
}

static char	*ft_dup(const char *s, char c)
{
	size_t	i;
	char	*str;

	if (!s)
		return (NULL);
	i = ft_len(s, c);
	str = malloc(i + 1);
	if (!str)
		return (NULL);
	ft_strlcpy(str, s, i + 1);
	return (str);
}

static char	**ft_free_split(char **ptr, size_t i)
{
	while (i > 0)
		free(ptr[--i]);
	free(ptr);
	return (NULL);
}

char	**ft_split(char const *s, char c)
{
	char	**ptr;
	size_t	i;

	if (s == NULL)
		return (NULL);
	ptr = malloc((ft_words(s, c) + 1) * sizeof(char *));
	if (!ptr)
		return (NULL);
	i = 0;
	while (*s)
	{
		while (*s == c)
			s++;
		if (*s)
		{
			ptr[i] = ft_dup(s, c);
			if (!ptr[i++])
				return (ft_free_split(ptr, i));
		}
		while (*s && *s != c)
			s++;
	}
	ptr[i] = NULL;
	return (ptr);
}
