/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strncmp.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hassmou <hassmou@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/10 23:55:55 by hrhalmi           #+#    #+#             */
/*   Updated: 2026/01/28 21:08:24 by hassmou          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_strncmp(const char *s1, const char *s2, size_t n)
{
	size_t			i;
	unsigned char	*q;
	unsigned char	*w;

	i = 0;
	q = (unsigned char *)s1;
	w = (unsigned char *)s2;
	while (i < n && (q[i] != '\0' || w[i] != '\0'))
	{
		if (q[i] > w[i] || q[i] < w[i])
			return ((unsigned char)s1[i] - (unsigned char)s2[i]);
		i++;
	}
	return (0);
}
/*
int	main(void)
{
	const char s1[] = "abcdef";
	const char s2[] = "abcdef";
	const char s3[] = "bbcdef";
	const char s4[] = "abcjef";
	printf("%d\n", ft_strncmp(s1, s2, 4));
	printf("%d\n", ft_strncmp(s1, s3, 4));
	printf("%d\n", ft_strncmp(s1, s4, 4));
	return (0);
}*/