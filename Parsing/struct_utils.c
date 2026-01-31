/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   struct_utils.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hassmou <hassmou@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/28 21:19:11 by hassmou           #+#    #+#             */
/*   Updated: 2026/01/31 05:44:35 by hassmou          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "so_long.h"

t_list  node_init(t_list data, char *file_name)
{
	data = malloc(sizeof(t_list));
	data->map = malloc(sizeof(char *) * (bytes_read(file_name) + 1));
	return (data);
}	