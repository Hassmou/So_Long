/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   so_long.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hrhalmi <hrhalmi@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/03 17:44:07 by hrhalmi           #+#    #+#             */
/*   Updated: 2026/03/08 02:22:00 by hrhalmi          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "so_long.h"

int	main(int argc, char **argv)
{
	t_data	*data;
	size_t	len;

	if (argc == 2)
	{
		data = ft_calloc(1, sizeof(t_data));
		if (!data)
			return (exit_error("Error\nMalloc data a échoué", data));
		data->texture = ft_calloc(1, sizeof(t_texts));
		if (!data->texture)
			return (exit_error("Error\nMalloc texture a échoué", data));
		len = ft_strlen(argv[1]);
		data = parsing(argv, data, len);
		if (data == NULL)
			return (0);
		if (!main_game(data))
			return (0);
	}
	return (1);
}

int	main_game(t_data *data)
{
	data->mlx_ptr = mlx_init();
	if (!data->mlx_ptr)
		return (exit_error("Error\nMLX init a échoué (Serveur X manquant ?)",
				data));
	data->wind_ptr = mlx_new_window(data->mlx_ptr, data->largeur * 64,
			data->hauteur * 64, "So_long : mini grimm");
	if (!data->wind_ptr)
		return (exit_error("Error\nImpossible de charger les .xpm", data));
	if (!init_image(data->mlx_ptr, data->texture, data))
		return (0);
	put_image(data, data->texture);
	ft_printf("--- ETAPE 7 : LANCEMENT DU JEU ---\n");
	mlx_hook(data->wind_ptr, 17, 0, close_game, data);
	mlx_hook(data->wind_ptr, 2, 1L << 0, keyb_press, data);
	mlx_loop_hook(data->mlx_ptr, mouv_player, data);
	mlx_loop(data->mlx_ptr);
	return (1);
}
