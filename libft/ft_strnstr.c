/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strnstr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hrhalmi <hrhalmi@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/11 19:59:44 by hrhalmi           #+#    #+#             */
/*   Updated: 2025/11/21 19:40:41 by hrhalmi          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

// compiler strlen!//

char	*ft_strnstr(const char *haystack, const char *needle, size_t len)
{
	size_t	j;
	size_t	k;

	k = 0;
	j = 0;
	if (!*needle)
		return ((char *)haystack);
	while (j < len && haystack[j])
	{
		while (j + k < len && needle[k] && haystack[j + k] == needle[k])
			k++;
		if (needle[k] == '\0')
			return ((char *)(haystack + j));
		k = 0;
		j++;
	}
	return (NULL);
}

/*
int	main(void)
{
	const char	haystack[] = "Hello World";
	const char	needle[] = "World";

	printf("%s\n", ft_strnstr(haystack, needle, 5));
	printf("%s\n", ft_strnstr(haystack, needle, 8));
	printf("%s\n", ft_strnstr(haystack, needle, 11));
	return (0);
}*/