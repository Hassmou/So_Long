/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hrhalmi <hrhalmi@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/29 01:03:29 by hrhalmi           #+#    #+#             */
/*   Updated: 2025/12/05 11:49:40 by hrhalmi          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_PRINTF_H
# define FT_PRINTF_H

# include <stdarg.h>
# include <unistd.h>

int	ft_printf(const char *str, ...);
int	ft_putint(int nbr);
int	ft_putstr(char *str);
int	ft_putchar(int i);
int	ft_puthex(int nbr, char c);
int	ft_put_unsigned_int(unsigned int nbr);
int	ft_put_address(void *str);

#endif
