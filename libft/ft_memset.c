/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memset.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hrhalmi <hrhalmi@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/06 21:55:05 by hrhalmi           #+#    #+#             */
/*   Updated: 2025/11/20 18:29:04 by hrhalmi          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memset(void *s, int c, size_t n)
{
	size_t			i;
	unsigned char	*ch;

	ch = (unsigned char *)s;
	i = 0;
	while (i < n)
	{
		ch[i] = (unsigned char)c;
		i++;
	}
	return (s);
}
/*
int	main(void)
{
	// 1️⃣ Test basique avec tableau statique
	char buf[10] = {0};
	ft_memset(buf, 'A', 5);
	buf[5] = '\0';               // finir la chaîne pour printf
	printf("Test 1: %s\n", buf); // attend "AAAAA"

	// 2️⃣ Test avec n = 0 (aucun octet modifié)
	char buf2[5] = "abcd";
	ft_memset(buf2, 'X', 0);
	printf("Test 2: %s\n", buf2); // attend "abcd" inchangé

	// 3️⃣ Test avec malloc et valeurs non imprimables
	size_t n = 8;
	unsigned char *dynamic = malloc(n);
	if (!dynamic)
		return (1);
	ft_memset(dynamic, 0xFF, n);
	printf("Test 3: ");
	for (size_t i = 0; i < n; i++)
		printf("%02X ", dynamic[i]);
	printf("\n"); // attend "FF FF FF FF FF FF FF FF"
	free(dynamic);

	// 4️⃣ Comparaison avec memset standard
	char buf4[6] = "12345";
	ft_memset(buf4, 'Z', 5);
	buf4[5] = '\0';
	printf("Test 4: %s\n", buf4); // attend "ZZZZZ"

	return (0);
}*/