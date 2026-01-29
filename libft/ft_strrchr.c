/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strrchr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hrhalmi <hrhalmi@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/10 23:44:54 by hrhalmi           #+#    #+#             */
/*   Updated: 2025/11/21 15:47:27 by hrhalmi          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strrchr(const char *s, int c)
{
	unsigned char	newc;
	const char		*resultat;

	resultat = NULL;
	newc = (unsigned char)c;
	while (*s != '\0')
	{
		if ((unsigned char)*s == newc)
			resultat = s;
		s++;
	}
	if (newc == '\0')
		return ((char *)s);
	return ((char *)resultat);
}
/*
int	main(void)
{
	const char s[] = "jesuisleboss";

	srintf("%s", ft_strrchr(s, 'l'));
	return (0);
}*/