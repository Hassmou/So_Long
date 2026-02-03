/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   so_long.h                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hrhalmi <hrhalmi@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/28 20:34:06 by hassmou           #+#    #+#             */
/*   Updated: 2026/02/03 11:22:11 by hrhalmi          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef SO_LONG_H
# define SO_LONG_H

# include <fcntl.h>
# include <unistd.h>
#include <stddef.h>
#include <stdlib.h>

typedef struct s_nodes
{
	char	**map;
	int		hauteur;
	int		largeur;
	int		player_x;
	int		player_y;
}			t_data;

t_data		parsing(int argc, char **argv, t_data *data);
t_data		node_init(t_data *data, char *file_name);
int			lines_read(char *file_name);
void		ft_fill(t_data data, char *file_name);
int			check_error(t_data *data);
int			check_wall(t_data *data);
int			check_map_data(t_data *data);
static int	pars_char(t_data *content, int *count, int i);

#endif
