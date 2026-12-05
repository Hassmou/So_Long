/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memcpy.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hrhalmi <hrhalmi@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/06 20:46:15 by hrhalmi           #+#    #+#             */
/*   Updated: 2025/11/21 15:45:09 by hrhalmi          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memcpy(void *dest, const void *src, size_t n)
{
	size_t				i;
	unsigned char		*des;
	const unsigned char	*sr;

	i = 0;
	des = (unsigned char *)dest;
	sr = (const unsigned char *)src;
	if (!src && !dest)
		return (NULL);
	while (i < n)
	{
		des[i] = sr[i];
		i++;
	}
	return (dest);
}
/*
int	main(void)
{
	size_t i = 0;
	const char ltr[10] = {1,2,3,4,5,6,7,8,9,10};
	char dest[10];
	ft_memcpy(dest, ltr, 5);
	while (i < 5)
	{
		printf("%d  ", dest[i]);
		i++;
	}
	return (0);
}*/