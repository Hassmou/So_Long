/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcat.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hrhalmi <hrhalmi@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/10 17:39:44 by hrhalmi           #+#    #+#             */
/*   Updated: 2025/11/20 20:00:34 by hrhalmi          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

size_t	ft_strlcat(char *dest, const char *src, size_t l)
{
	size_t	i;
	size_t	j;
	size_t	sizedest;
	size_t	sizesrc;

	sizedest = 0;
	while (sizedest < l && dest[sizedest] != '\0')
		sizedest++;
	sizesrc = ft_strlen(src);
	i = sizedest;
	j = 0;
	if (l == sizedest)
		return (l + sizesrc);
	while (i < l - 1 && src[j] != '\0')
	{
		dest[i] = src[j];
		i++;
		j++;
	}
	dest[i] = '\0';
	return (sizedest + sizesrc);
}
/*
int	main(void)
{
	char str1[] = "World";
	char str2[7] = "Hello";

	printf("%zu\n", ft_strlcat(str2, str1, 7));
	printf("%s", str2);
	return (0);
}*/