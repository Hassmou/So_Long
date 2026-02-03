/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putint.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hrhalmi <hrhalmi@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/02 15:21:06 by hrhalmi           #+#    #+#             */
/*   Updated: 2025/12/04 04:14:00 by hrhalmi          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

static int	ft_putnbr(int n)
{
	long long	nbr;
	char		car;
	int			count;

	count = 0;
	nbr = n;
	if (nbr < 0)
	{
		nbr = -nbr;
		write(1, "-", 1);
		count++;
	}
	if (nbr >= 10)
	{
		count += ft_putnbr(nbr / 10);
	}
	car = (nbr % 10) + '0';
	write(1, &car, 1);
	return (count + 1);
}

int	ft_putint(int nbr)
{
	return (ft_putnbr(nbr));
}
