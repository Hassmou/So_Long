/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memchr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hrhalmi <hrhalmi@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/11 02:27:12 by hrhalmi           #+#    #+#             */
/*   Updated: 2025/11/20 18:28:49 by hrhalmi          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memchr(const void *s, int c, size_t n)
{
	size_t				i;
	const unsigned char	*str;

	i = 0;
	str = (const unsigned char *)s;
	while (i < n)
	{
		if (str[i] == (unsigned char)c)
			return ((void *)(s + i));
		i++;
	}
	return (NULL);
}
/*
int	main(void)
{
	const char *str = "ascsasccsaasc";
	const char *str1 = "asccsaqsccsa";

	printf("%s\n", ((char *)ft_memchr(str, 'q', 10)));
	printf("%s\n", ((char *)ft_memchr(str1, 'q', 10)));
	printf("%s\n", ((char *)ft_memchr(str1, 'q', 5)));

	return (0);
}*/