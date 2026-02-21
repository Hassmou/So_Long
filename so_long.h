/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   so_long.h                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hassmou <hassmou@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/28 20:34:06 by hassmou           #+#    #+#             */
/*   Updated: 2026/02/20 08:01:10 by hassmou          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef SO_LONG_H
# define SO_LONG_H

# include "ft_printf.h"
# include "get_next_line.h"
# include "libft.h"
# include <fcntl.h>
# include <stddef.h>
# include <stdlib.h>
# include <unistd.h>
# include <mlx.h>

typedef struct s_nodes
{
	char	**map;
	int		hauteur;
	int		largeur;
	int		player_x;
	int		player_y;
	int		count_c;
	void	*mlx_ptr;
	void	*wind_ptr;
}			t_data;

typedef struct s_texts
{
	void	*wall;
	void	*player;
	void	*collectible;
	void	*exit_close;
	void	*exit_open;
	void	*fond;
	int		count_c;
	int		largeur;
	int		hauteur;
}			t_texts;

t_data			*parsing(int argc, char **argv, t_data *data);
t_data		*node_init(t_data *data, char *file_name);
int			lines_read(char *file_name);
int		ft_fill(t_data *data, char *file_name);
int			check_error(t_data *data);
int			check_wall(t_data *data);
int			check_map_data(t_data *data);
static int	pars_char(t_data *content, int *count, int i);
int			exit_error(char *str, t_data *data);
void     put_image(void *mlx, void *wind_ptr, t_data *data, t_texts *texture);
int load_image(void *mlx, void **image, char *file_name);
int    init_image(void *mlx, t_texts *data);

#endif
