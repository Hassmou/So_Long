/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_isprint.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hrhalmi <hrhalmi@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/06 20:46:15 by hrhalmi           #+#    #+#             */
/*   Updated: 2025/11/20 18:28:31 by hrhalmi          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_isprint(int car)
{
	if (car >= 32 && car <= 126)
		return (1);
	return (0);
}
/*
int	main(int ac, char **av)
{
	if (ac == 2)
	{
		int	i = ft_isprint(*av[1]);
		printf("%d", i);
	}
	return (0);
}*/