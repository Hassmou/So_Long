/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hrhalmi <hrhalmi@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/29 01:03:34 by hrhalmi           #+#    #+#             */
/*   Updated: 2025/12/05 10:44:29 by hrhalmi          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

static int	exec_fct(va_list t_liste, char c)
{
	if (c == 'd' || c == 'i')
		return (ft_putint(va_arg(t_liste, int)));
	else if (c == 's')
		return (ft_putstr(va_arg(t_liste, char *)));
	else if (c == 'x' || c == 'X')
		return (ft_puthex(va_arg(t_liste, unsigned int), c));
	else if (c == 'c')
		return (ft_putchar(va_arg(t_liste, int)));
	else if (c == 'p')
		return (ft_put_address(va_arg(t_liste, void *)));
	else if (c == 'u')
		return (ft_put_unsigned_int(va_arg(t_liste, unsigned int)));
	else if (c == '%')
		return (write(1, &c, 1));
	return (0);
}

int	ft_printf(const char *str, ...)
{
	int		count;
	va_list	t_liste;

	count = 0;
	if (!str)
		return (-1);
	va_start(t_liste, str);
	while (*str)
	{
		if (*str == '%')
		{
			str++;
			if (!*str)
				break ;
			count += exec_fct(t_liste, *str);
		}
		else
		{
			write(1, str, 1);
			count++;
		}
		str++;
	}
	va_end(t_liste);
	return (count);
}

/*
int	main(void)
{
	char	p[] = "Vous etes %d sur cette adresse %p, je vous conseille
			%c plat!";
	char	c;
	char	*car;

	c = 'g';
	car = p;
	ft_printf(p, 3, car, c);
	return (0);
}*/
/*
- Tout d'abord on va avancer dans la str pour verifier s'il y a '%'
- verifier avec les va et avancer
- faire aux fonctions selon le type
- fare la derniere va_end
*/
