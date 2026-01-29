/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strdup.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hrhalmi <hrhalmi@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/14 00:51:42 by hrhalmi           #+#    #+#             */
/*   Updated: 2025/11/20 18:29:20 by hrhalmi          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

// Compiler strlen!//

char	*ft_strdup(const char *s)
{
	int		i;
	size_t	nbr;
	char	*p;

	i = 0;
	nbr = ft_strlen(s);
	p = malloc(sizeof(char) * (nbr + 1));
	if (!p)
		return (NULL);
	while (s[i] != '\0')
	{
		p[i] = s[i];
		i++;
	}
	p[i] = '\0';
	return (p);
}
/*
int	main(void)
{
	const char  s[] = "Hello World";
	char *p;

	p = ft_strdup(s);
	printf("%s", p);

	free (p);
	return (0);
}*/