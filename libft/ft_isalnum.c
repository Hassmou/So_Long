/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_isalnum.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hrhalmi <hrhalmi@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/06 18:47:09 by hrhalmi           #+#    #+#             */
/*   Updated: 2025/11/20 18:28:16 by hrhalmi          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_isalnum(int car)

{
	if ((car >= '0' && car <= '9') || ((car >= 'A' && car <= 'Z') || (car >= 'a'
				&& car <= 'z')))
	{
		return (1);
	}
	return (0);
}
/*
int	main(void)
{
	int i;
	i = ft_isalnum(5);
	printf("%d", i);
	return (0);
}*/