/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strmapi.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hrhalmi <hrhalmi@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/20 15:44:11 by hrhalmi           #+#    #+#             */
/*   Updated: 2025/11/21 19:08:43 by hrhalmi          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strmapi(char const *s, char (*f)(unsigned int, char))
{
	unsigned int	len;
	unsigned int	j;
	char			*p;

	if (!s || !f)
		return (NULL);
	len = ft_strlen(s);
	j = 0;
	p = malloc(sizeof(char) * (len + 1));
	if (!p)
		return (NULL);
	while (j < len)
	{
		p[j] = f((unsigned int)j, s[j]);
		j++;
	}
	p[len] = '\0';
	return (p);
}

// int	main(void)
// {
// 	const char    *s = "abcdef";
// 	char    *str;

// 	str = ft_strmapi(s, ft_to_uupper);

// 	printf("%s", str);
// 	free (str);
// 	return (0);
// }