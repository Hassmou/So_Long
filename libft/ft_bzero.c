/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_bzero.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hrhalmi <hrhalmi@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/06 21:55:05 by hrhalmi           #+#    #+#             */
/*   Updated: 2025/11/20 18:28:04 by hrhalmi          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_bzero(void *s, size_t n)
{
	size_t			i;
	unsigned char	*ch;

	i = 0;
	ch = (unsigned char *)s;
	while (i < n)
	{
		ch[i] = 0;
		i++;
	}
}
/*
int	main(void)
{
	char buf[10] = "ABCDEFGH";

	bzero(buf, 5); // met les 5 premiers octets à 0
	printf("Test bzero: ");
	for (int i = 0; i < 10; i++)
		printf("%02X ", (unsigned char)buf[i]);
	printf("\n");
	// Attend : 00 00 00 00 00 46 47 48 00 00

	return (0);
}*/