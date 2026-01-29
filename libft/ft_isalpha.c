/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_isalpha.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hrhalmi <hrhalmi@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/05 16:53:57 by hrhalmi           #+#    #+#             */
/*   Updated: 2025/11/20 18:28:19 by hrhalmi          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_isalpha(int car)
{
	if ((car >= 'A' && car <= 'Z') || (car >= 'a' && car <= 'z'))
	{
		return (1);
	}
	return (0);
}

/*
int	main()
{
	int 	i;
	i = ft_isalpha('c');
	printf("%d", i);
	return (0);
}*/