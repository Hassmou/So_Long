/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strtrim.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hrhalmi <hrhalmi@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/17 10:12:40 by hrhalmi           #+#    #+#             */
/*   Updated: 2025/11/21 15:54:30 by hrhalmi          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static int	verif(char c, const char *set)
{
	size_t	i;

	i = 0;
	while (set[i] != '\0')
	{
		if (set[i] == c)
			return (1);
		i++;
	}
	return (0);
}

char	*ft_strtrim(char const *s1, char const *set)
{
	char	*final;
	size_t	start;
	size_t	end;
	size_t	i;

	if (!s1 || !set)
		return (NULL);
	start = 0;
	end = ft_strlen(s1);
	while (s1[start] && verif(s1[start], set))
		start++;
	while (end > start && verif(s1[end - 1], set))
		end--;
	final = malloc(sizeof(char) * (end - start + 1));
	if (!final)
		return (NULL);
	i = 0;
	while (start < end)
	{
		final[i] = s1[start];
		start++;
		i++;
	}
	final[i] = '\0';
	return (final);
}
/*
int	main(void)
{
	char	str[] = "xxabcdefdfewafreffxxxxx";
	char	set[] = "asxdfer";
	char	*res;

	res = ft_strtrim(str, set);
	printf("%s", res);
	free(res);
	return (0);
}*/