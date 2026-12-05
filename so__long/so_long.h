/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   so_long.h                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hrhalmi <hrhalmi@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/28 20:34:06 by hassmou           #+#    #+#             */
/*   Updated: 2026/03/08 02:09:44 by hrhalmi          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef SO_LONG_H
# define SO_LONG_H

# include "ft_printf.h"
# include "get_next_line.h"
# include "libft.h"
# include <fcntl.h>
# include <mlx.h>
# include <stddef.h>
# include <stdio.h>
# include <stdlib.h>
# include <unistd.h>

typedef struct s_texts
{
	void	*wall;
	void	*player_d1;
	void	*player_d2;
	void	*player_g1;
	void	*player_g2;
	void	*collectible;
	void	*exit_close;
	void	*exit_open;
	void	*fond;
}			t_texts;

typedef struct s_nodes
{
	char	**map;
	int		hauteur;
	int		largeur;
	int		player_x;
	int		player_y;
	int		player_dir;
	int		frame_count;
	int		position_player;
	int		count_c;
	int		count_mouv;
	void	*mlx_ptr;
	void	*wind_ptr;
	t_texts	*texture;
}			t_data;

typedef struct s_flood
{
	char	**map;
	int		count_c;
	int		count_e;
}			t_flood;

t_data		*parsing(char **argv, t_data *data, size_t len);
int			node_init(t_data *data, char *file_name);
int			lines_read(char *file_name);
int			ft_fill(t_data *data, char *file_name);
int			check_error(t_data *data);
int			check_wall(t_data *data);
int			check_map_data(t_data *data);
int			exit_error(char *str, t_data *data);
void		put_image(t_data *data, t_texts *texture);
int			load_image(void *mlx, void **image, char *file_name, t_data *data);
int			init_image(void *mlx, t_texts *text, t_data *data);
int			close_game(t_data *data);
void		put_img(t_data *data, void *img, int x, int y);
int			keyb_press(int keyboard, t_data *data);
void		mouv(int player_y, int player_x, t_data *data);
void		destroy_img(t_data *data);
void		mouv_animation(t_data *data);
int			mouv_player(t_data *data);
char		**init_flood(t_data *data, t_flood *temp);
void		fill_flood(t_data *data, t_flood *tmp, int x, int y);
int			flood_fill(t_data *data);
void		free_flood(t_flood *tmp);
int			main_game(t_data *data);

#endif
