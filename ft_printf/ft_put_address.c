/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_put_address.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hrhalmi <hrhalmi@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/04 04:31:31 by hrhalmi           #+#    #+#             */
/*   Updated: 2025/12/04 06:08:58 by hrhalmi          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

static int	ft_puthex_address(unsigned long nbr)
{
	char		resultat;
	int			count;
	const char	*base;

	base = "0123456789abcdef";
	count = 0;
	if (nbr >= 16)
		count += ft_puthex_address(nbr / 16);
	resultat = base[nbr % 16];
	write(1, &resultat, 1);
	return (count + 1);
}

int	ft_put_address(void *str)
{
	int	count;

	if (!str)
	{
		write(1, "(nil)", 5);
		return (5);
	}
	write(1, "0x", 2);
	count = 2;
	count += ft_puthex_address((unsigned long)str);
	return (count);
}

/*
int	main(void)
{
	int	x;

	x = 42;
	ft_put_address(&x);
	write(1, "\n", 1);
	ft_put_address(NULL);
	write(1, "\n", 1);
	printf("%p", &x);
	return (0);
}*/
