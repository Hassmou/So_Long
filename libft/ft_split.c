/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hrhalmi <hrhalmi@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/19 06:24:42 by marvin            #+#    #+#             */
/*   Updated: 2025/11/21 19:04:53 by hrhalmi          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static size_t	countpoint(const char *s, char c)
{
	size_t	count;
	size_t	i;

	i = 0;
	count = 0;
	while (s[i] != '\0')
	{
		while (s[i] == c)
		{
			i++;
		}
		if (s[i] != '\0')
			count++;
		while (s[i] != c && s[i] != '\0')
		{
			i++;
		}
	}
	return (count);
}

static char	*allocpoint(const char *s, char c)
{
	size_t	i;
	char	*str;

	i = 0;
	while (s[i] != '\0' && s[i] != c)
		i++;
	str = malloc(sizeof(char) * (i + 1));
	if (!str)
		return (NULL);
	i = 0;
	while (s[i] != c && s[i] != '\0')
	{
		str[i] = s[i];
		i++;
	}
	str[i] = '\0';
	return (str);
}

static char	**free_alloc(char **tab, size_t j)
{
	while (j > 0)
	{
		free(tab[j - 1]);
		j--;
	}
	free(tab);
	return (NULL);
}

char	**ft_split(char const *s, char c)
{
	char	**tab;
	size_t	j;

	if (!s)
		return (NULL);
	tab = malloc(sizeof(char *) * (countpoint(s, c) + 1));
	if (!tab)
		return (NULL);
	j = 0;
	while (*s != '\0')
	{
		while (*s != '\0' && *s == c)
			s++;
		if (*s)
		{
			tab[j] = allocpoint(s, c);
			if (!tab[j])
				return (free_alloc(tab, j));
			while (*s != c && *s)
				s++;
			j++;
		}
	}
	tab[j] = NULL;
	return (tab);
}
/*
int	main(void)
{
	const char	str[] = "Bonjour x Salut x Aurevoir x Bye";
	char		c;
	char		**tab;
	int			i;

	c = 'x';
	tab = ft_split(str, c);
	i = 0;
	while (tab[i] != NULL)
	{
		printf("%s", tab[i]);
		i++;
	}
	for (i = 0; tab[i] != NULL; i++)
		free(tab[i]);
	free(tab);
	return (0);
}*/