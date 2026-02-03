/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_put_unisgned_int.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hrhalmi <hrhalmi@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/02 17:40:47 by hrhalmi           #+#    #+#             */
/*   Updated: 2025/12/04 04:14:51 by hrhalmi          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

static int	ft_putnbr(unsigned int nbr)
{
	char	car;
	int		count;

	count = 0;
	if (nbr >= 10)
		count = ft_putnbr(nbr / 10);
	car = (nbr % 10) + '0';
	write(1, &car, 1);
	return (count + 1);
}

int	ft_put_unsigned_int(unsigned int nbr)
{
	return (ft_putnbr(nbr));
}
/*
int	main(void)
{
	int	i = 431;

	printf("%d\n", printf("\n%u\n", ft_put_unsigned_int(i)));
	return (0);
}*/
