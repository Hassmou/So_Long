/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memcmp.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hrhalmi <hrhalmi@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/11 16:30:00 by hrhalmi           #+#    #+#             */
/*   Updated: 2025/11/20 18:28:53 by hrhalmi          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_memcmp(const void *s1, const void *s2, size_t n)
{
	size_t				i;
	const unsigned char	*sq;
	const unsigned char	*sw;

	i = 0;
	sq = (const unsigned char *)s1;
	sw = (const unsigned char *)s2;
	while (i < n)
	{
		if (sq[i] != sw[i])
			return ((int)sq[i] - (int)sw[i]);
		i++;
	}
	return (0);
}
/*
int	main(void)
{
	const char *str = "ascsasccsaasc";
	const char *str1 = "asccsaqsccsa";
	const char *str2 = "ashcsaqsccsa";
	const char *str3 = "asccsasccsa";

	printf("%d\n", ft_memcmp(str, str1, 10));
	printf("%d\n", ft_memcmp(str1, str2, 10));
	printf("%d\n", ft_memcmp(str1, str3, 5));

	return (0);
}*/