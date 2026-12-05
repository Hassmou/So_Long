/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strjoin.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hrhalmi <hrhalmi@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/17 08:23:31 by hrhalmi           #+#    #+#             */
/*   Updated: 2025/11/20 18:29:32 by hrhalmi          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static char	*join(char *str, char *q, char *w)
{
	size_t	i;
	size_t	k;

	i = 0;
	k = 0;
	while (q[i] != '\0')
	{
		str[i] = q[i];
		i++;
	}
	while (w[k] != '\0')
	{
		str[k + i] = w[k];
		k++;
	}
	str[i + k] = '\0';
	return (str);
}

char	*ft_strjoin(char const *s1, char const *s2)
{
	char	*q;
	char	*w;
	char	*final;

	q = (char *)s1;
	w = (char *)s2;
	if (q == NULL || w == NULL)
		return (NULL);
	final = malloc(sizeof(char) * (ft_strlen(w) + ft_strlen(q) + 1));
	if (!final)
		return (NULL);
	final = join(final, q, w);
	return (final);
}
/*
int	main(void)
{
	char	s1[] = "Hello";
	char	s2[] = "Worldfdthgdrthdrht";
	char	*sf;

	sf = ft_strjoin(s1, s2);
	printf("%s", sf);
	free(sf);
	return (0);
}*/