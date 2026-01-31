/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   so_long.h                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hassmou <hassmou@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/28 20:34:06 by hassmou           #+#    #+#             */
/*   Updated: 2026/01/31 04:00:49 by hassmou          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef    SO_LONG_H
# define    SO_LONG_H

#include <fcntl.h>

typedef struct s_nodes
{
    char    **map;
    int     largeur;
    int     longueur;
}               t_list;

t_list parsing(int argc, char **argv);
t_list  map_init(t_list data, int fd);
t_list	*ft_lstnew(char str);

#endif