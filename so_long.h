/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   so_long.h                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hassmou <hassmou@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/28 20:34:06 by hassmou           #+#    #+#             */
/*   Updated: 2026/01/29 04:39:25 by hassmou          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef    SO_LONG_H
# define    SO_LONG_H

typedef struct t_list
{
    char    **map;
    int     largeur;
    int     longueur;
};

t_list parsing(int argc, char **argv);

#endif