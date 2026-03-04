/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   game.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hassmou <hassmou@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/03 10:37:39 by hrhalmi           #+#    #+#             */
/*   Updated: 2026/03/04 08:03:28 by hassmou          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "so_long.h"

// charger les images dans les pointeurs
int	init_image(void *mlx, t_texts *text, t_data *data)
{
	if (!load_image(mlx, &text->wall, "XPM/wall.xpm", data))
		return (0);
	if (!load_image(mlx, &text->player_d1, "XPM/minigrim_pos_droite.xpm", data))
		return (0);
	if (!load_image(mlx, &text->player_g1, "XPM/minigrim_pos_gauche.xpm", data))
		return (0);
	if (!load_image(mlx, &text->player_d2, "XPM/minigrim_bat_droite.xpm", data))
		return (0);
	if (!load_image(mlx, &text->player_g2, "XPM/minigrim_bat_gauche.xpm", data))
		return (0);
	if (!load_image(mlx, &text->exit_close, "XPM/egg_grim.xpm", data))
		return (0);
	if (!load_image(mlx, &text->exit_open, "XPM/Grimm.xpm", data))
		return (0);
	if (!load_image(mlx, &text->collectible, "XPM/collectible.xpm", data))
		return (0);
	if (!load_image(mlx, &text->fond, "XPM/fond.xpm", data))
		return (0);
	data->player_dir = 1;
	data->frame_count = 0;
	data->position_player = 0;
	return (1);
}

// fonction annexe de init_game
int	load_image(void *mlx, void **image, char *file_name, t_data *data)
{
	int	l;
	int	h;

	*image = mlx_xpm_file_to_image(mlx, file_name, &l, &h);
	if (*image == NULL)
	{
		exit_error("Error\nImpossible de charger l'image : ", data);
		ft_printf("%s\n", file_name);
		return (0);
	}
	if (l != 64 || h != 64)
	{
		exit_error("Error\nLa taille de l'image pas bonne :", data);
		ft_printf("%s\n", file_name);
		return (0);
	}
	return (1);
}

// Met les void *"images" (images dans pointeurs) dans la window
void	put_image(t_data *data, t_texts *texture)
{
	int	y;
	int	x;

	y = 0;
	while (data->map[y])
	{
		x = 0;
		while (data->map[y][x])
		{
			put_img(data, texture->fond, x, y);
			if (data->map[y][x] == '1')
				put_img(data, texture->wall, x, y);
			else if (data->map[y][x] == 'E' && data->count_c == 0)
				put_img(data, texture->exit_open, x, y);
			else if (data->map[y][x] == 'E' && data->count_c != 0)
				put_img(data, texture->exit_close, x, y);
			else if (data->map[y][x] == 'C')
				put_img(data, texture->collectible, x, y);
			x++;
		}
		y++;
	}
	mouv_animation(data);
}

int	close_game(t_data *data)
{
	mlx_destroy_window(data->mlx_ptr, data->wind_ptr);
	exit_error(NULL, data);
	ft_printf("Fermeture du jeu !\n");
	exit(0);
	return (0);
}

void	put_img(t_data *data, void *img, int x, int y)
{
	mlx_put_image_to_window(data->mlx_ptr, data->wind_ptr, img, x * 64, y * 64);
}
