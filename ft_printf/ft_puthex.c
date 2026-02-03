/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_puthex.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hrhalmi <hrhalmi@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/02 17:23:58 by hrhalmi           #+#    #+#             */
/*   Updated: 2025/12/05 11:46:34 by hrhalmi          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

static int	ft_putnbr_base(int nbr, char c)
{
	unsigned int	nb;
	char			resultat;
	int				count;
	char			*base;

	if (c == 'x')
		base = "0123456789abcdef";
	else
		base = "0123456789ABCDEF";
	count = 0;
	nb = (unsigned int)nbr;
	if (nb >= 16)
		count += ft_putnbr_base(nb / 16, c);
	resultat = base[nb % 16];
	write(1, &resultat, 1);
	return (count + 1);
}

int	ft_puthex(int nbr, char c)
{
	return (ft_putnbr_base(nbr, c));
}

/*
int	main(void)
{
	printf("%d, ", ft_puthex(-11, 'x'));
	write(1, "\n", 1);
	printf("%d, ", ft_puthex(-11, 'X'));
	write(1, "\n", 1);
	printf("%x\n", -11);
	printf("%X\n", -11);
	printf("nb=%lld, nb%%16=%lld\n", (long long)-11, (long long)(-11 % 16));
	return (0);
}*/
