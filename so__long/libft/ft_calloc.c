/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_calloc.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hrhalmi <hrhalmi@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/13 18:42:49 by hrhalmi           #+#    #+#             */
/*   Updated: 2025/11/21 22:44:54 by hrhalmi          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_calloc(size_t nmemb, size_t size)
{
	char	*p;

	if (nmemb != 0 && size > SIZE_MAX / nmemb)
		return (NULL);
	p = malloc((size * nmemb));
	if (!p)
		return (NULL);
	ft_bzero(p, nmemb * size);
	return ((void *)p);
}
/*
int	main(void)
{
	unsigned char *p;
	size_t nmemb = 8;
	size_t sz = 4;

	p = ft_calloc(nmemb, sz);
	if (!p)
		return (1);

	for (size_t i = 0; i < nmemb * sz; i++)
		printf("%u ", (unsigned int)p[i]);
	printf("\n");

	free(p);
	p = NULL;
	return (0);
}*/