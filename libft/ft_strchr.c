/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strchr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hrhalmi <hrhalmi@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/10 23:24:26 by hrhalmi           #+#    #+#             */
/*   Updated: 2025/11/21 19:35:11 by hrhalmi          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strchr(const char *s, int c)
{
	unsigned char	newc;

	newc = (unsigned char) c;
	while (*s)
	{
		if ((unsigned char)*s == newc)
			return ((char *)s);
		s++;
	}
	if ((unsigned char)*s == newc)
		return ((char *)s);
	return (NULL);
}
/*
int	main(void)
{
	const char  s[] = "jesuisleboss";
    
	printf("%s", ft_strchr(s, 'z'));
	return (0);
}*/