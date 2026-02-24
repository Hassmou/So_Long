/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   game.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hrhalmi <hrhalmi@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/03 10:37:39 by hrhalmi           #+#    #+#             */
/*   Updated: 2026/02/24 01:25:32 by hrhalmi          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "so_long.h"

// charger les images dans les pointeurs
int	init_image(void *mlx, t_texts *data)
{
	int	i;

	i = load_image(mlx, &data->wall, "XPM/wall.xpm");
	if (i == 0)
		return (0);
	i = load_image(mlx, &data->player, "XPM/minigrim_player.xpm");
	if (i == 0)
		return (0);
	i = load_image(mlx, &data->exit_close, "XPM/egg_grimsec.xpm");
	if (i == 0)
		return (0);
	i = load_image(mlx, &data->exit_open, "XPM/Grimm.xpm");
	if (i == 0)
		return (0);
	i = load_image(mlx, &data->collectible, "XPM/collectible_grimmkin.xpm");
	if (i == 0)
		return (0);
	i = load_image(mlx, &data->fond, "XPM/fond.xpm");
	if (i == 0)
		return (0);
	return (1);
}

// fonction annexe de init_game
int	load_image(void *mlx, void **image, char *file_name)
{
	int	l;
	int	h;

	*image = mlx_xpm_file_to_image(mlx, file_name, &l, &h);
	if (*image == NULL)
	{
		ft_printf("Error\nImpossible de charger l'image : %s\n", file_name);
		return (0);
	}
	if (l != 64 || h != 64)
	{
		ft_printf("Error\nLa taille de l'image pas bonne : %s\n", file_name);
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
	put_img(data, texture->player, data->player_x, data->player_y);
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
