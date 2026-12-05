/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_isascii.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hrhalmi <hrhalmi@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/06 20:40:48 by hrhalmi           #+#    #+#             */
/*   Updated: 2025/11/20 18:28:26 by hrhalmi          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_isascii(int car)
{
	if (car >= 0 && car <= 127)
	{
		return (1);
	}
	return (0);
}
/*
int	main(int ac, char **av)
{
	if (ac == 2)
	{
		int i = ft_isascii(*av[1]);
		printf("%d", i);
	}
	return (0);
}*/