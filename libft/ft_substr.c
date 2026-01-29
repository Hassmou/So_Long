/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_substr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hrhalmi <hrhalmi@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/14 02:38:40 by hrhalmi           #+#    #+#             */
/*   Updated: 2025/11/20 18:30:27 by hrhalmi          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
// Compiler strlen !!!//

static char	*alloc_mt(void)
{
	char	*p;

	p = malloc(1);
	if (!p)
		return (NULL);
	p[0] = '\0';
	return (p);
}

char	*ft_substr(char const *s, unsigned int start, size_t len)
{
	size_t	i;
	size_t	size;
	char	*p;

	i = 0;
	if (s == NULL)
		return (NULL);
	size = ft_strlen(s);
	if (start >= size)
	{
		p = alloc_mt();
		return (p);
	}
	if (len > size - start)
		len = size - start;
	p = malloc(sizeof(char) * (len + 1));
	if (!p)
		return (NULL);
	while (i < len)
	{
		p[i] = s[start + i];
		i++;
	}
	p[i] = '\0';
	return (p);
}
/*
int	main(void)
{
	char const str[] = "HelloWorlde";
	char const str1[] = "HelloWorld";
	char const str2[] = "";

	char *p1;
	char *p2;
	char *p3;
	char *p4;
	char *p5;
	char *p6;

	p1 = ft_substr(str, 5, 5);
	p2 = ft_substr(str, 5, 0);
	p3 = ft_substr(str, 5, 0);
	p4 = ft_substr(str1, 5, 5);
	p5 = ft_substr(str1, 22, 5);
	p6 = ft_substr(str2, 5, 5);

	printf("%s\n", p1);
	printf("%s\n", p2);
	printf("%s\n", p3);
	printf("%s\n", p4);
	printf("%s\n", p5);
	printf("%s\n", p6);

	free(p1);
	free(p2);
	free(p3);
	free(p4);
	free(p5);
	free(p6);

	return (0);
}*/