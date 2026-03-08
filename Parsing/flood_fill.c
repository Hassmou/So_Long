/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   flood_fill.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hrhalmi <hrhalmi@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/07 01:52:13 by hrhalmi           #+#    #+#             */
/*   Updated: 2026/03/08 02:19:16 by hrhalmi          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "so_long.h"

char	**init_flood(t_data *data, t_flood *temp)
{
	int	i;

	i = 0;
	temp->map = malloc(sizeof(char *) * (data->hauteur + 1));
	if (!temp->map)
		return (NULL);
	while (i < data->hauteur)
	{
		temp->map[i] = ft_strdup(data->map[i]);
		i++;
	}
	temp->map[i] = NULL;
	return (temp->map);
}

void	fill_flood(t_data *data, t_flood *tmp, int x, int y)
{
	if (y < 0 || x < 0 || y >= data->hauteur || x >= data->largeur
		|| tmp->map[y][x] == '1' || tmp->map[y][x] == 'F')
		return ;
	if (tmp->count_e == 1 && tmp->map[y][x] == 'E')
		return ;
	if (tmp->map[y][x] == 'C')
		tmp->count_c++;
	if (tmp->count_e == 0 && tmp->map[y][x] == 'E')
	{
		tmp->count_e++;
		return ;
	}
	tmp->map[y][x] = 'F';
	fill_flood(data, tmp, x + 1, y);
	fill_flood(data, tmp, x - 1, y);
	fill_flood(data, tmp, x, y + 1);
	fill_flood(data, tmp, x, y - 1);
}

int	flood_fill(t_data *data)
{
	t_flood	*temp;
	int		i;

	i = 0;
	temp = NULL;
	temp = ft_calloc(1, sizeof(t_flood));
	temp->count_c = 0;
	temp->count_e = 0;
	temp->map = init_flood(data, temp);
	if (!temp)
	{
		free_flood(temp);
		free(temp);
		return (exit_error("Error\nMalloc temp de t_flood a échoué", data));
	}
	fill_flood(data, temp, data->player_x, data->player_y);
	free_flood(temp);
	if (temp->count_c != data->count_c || temp->count_e == 0)
	{
		free(temp);
		return (0);
	}
	free(temp);
	return (1);
}

void	free_flood(t_flood *tmp)
{
	int	i;

	i = 0;
	if (tmp->map)
	{
		while (tmp->map[i])
			free(tmp->map[i++]);
		free(tmp->map);
	}
}

void	destroy_img(t_data *data)
{
	if (data->texture->wall)
		mlx_destroy_image(data->mlx_ptr, data->texture->wall);
	if (data->texture->player_d1)
		mlx_destroy_image(data->mlx_ptr, data->texture->player_d1);
	if (data->texture->player_d2)
		mlx_destroy_image(data->mlx_ptr, data->texture->player_d2);
	if (data->texture->player_g1)
		mlx_destroy_image(data->mlx_ptr, data->texture->player_g1);
	if (data->texture->player_g2)
		mlx_destroy_image(data->mlx_ptr, data->texture->player_g2);
	if (data->texture->collectible)
		mlx_destroy_image(data->mlx_ptr, data->texture->collectible);
	if (data->texture->exit_close)
		mlx_destroy_image(data->mlx_ptr, data->texture->exit_close);
	if (data->texture->exit_open)
		mlx_destroy_image(data->mlx_ptr, data->texture->exit_open);
	if (data->texture->fond)
		mlx_destroy_image(data->mlx_ptr, data->texture->fond);
	free(data->texture);
}
