/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   mouvement.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hassmou <hassmou@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/23 23:17:24 by hrhalmi           #+#    #+#             */
/*   Updated: 2026/03/04 07:47:45 by hassmou          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "so_long.h"

int	keyb_press(int keyboard, t_data *data)
{
	ft_printf("Touche pressée : %d\n", keyboard);
	if (keyboard == 65307)
	{
		mlx_destroy_window(data->mlx_ptr, data->wind_ptr);
		exit_error(NULL, data);
		exit(0);
	}
	else if (keyboard == 119)
		mouv(data->player_y - 1, data->player_x, data);
	else if (keyboard == 115)
		mouv(data->player_y + 1, data->player_x, data);
	else if (keyboard == 97)
	{
		data->player_dir = -1;
		mouv(data->player_y , data->player_x - 1, data);
	}
	else if (keyboard == 100)
	{
		data->player_dir = 1;
		mouv(data->player_y , data->player_x + 1, data);
	}
	return (0);
}
	
void	mouv(int player_y, int player_x, t_data *data)
{

	if ((data->map[player_y][player_x] == 'E' && data->count_c > 0)
			|| data->map[player_y][player_x] == '1')
		return ;
	else if (data->map[player_y][player_x] == 'C')
	{
		data->count_c--;
		data->map[player_y][player_x] = '0';
	}
	data->count_mouv++;
	ft_printf("steps : %d\n", data->count_mouv);
	data->player_x = player_x;
	data->player_y = player_y;
	put_image(data, data->texture);
	if (data->map[player_y][player_x] == 'E' && data->count_c == 0)
	{
		mlx_destroy_window(data->mlx_ptr, data->wind_ptr);
		exit_error(NULL, data);
		exit(0);
	}
}

int	mouv_player(t_data *data)
{
	data->frame_count++;

	if (data->frame_count > 6000)
	{
		if (data->position_player == 0)
			data->position_player = 1;
		else
			data->position_player = 0;
		data->frame_count = 0;
		put_image(data, data->texture);
	}
	return (0);
}

void	mouv_animation(t_data *data)
{
	void	*img_player;

	if (data->player_dir == 1)
	{
		if (data->position_player == 0)
			img_player = data->texture->player_d1;
		else
			img_player = data->texture->player_d2;
	}
	else
	{
		if (data->position_player == 0)
			img_player = data->texture->player_g1;
		else
			img_player = data->texture->player_g2;
	}

	put_img(data, img_player, data->player_x, data->player_y);
}