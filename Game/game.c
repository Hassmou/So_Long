/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   game.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hassmou <hassmou@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/03 10:37:39 by hrhalmi           #+#    #+#             */
/*   Updated: 2026/02/15 08:17:10 by hassmou          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "so_long.h"

int start_game(t_data *data)
{
    void *mlx;
    int largeur;
    int hauteur;

    largeur = data->largeur * 32;
    hauteur = data->
    data->mlx_ptr = mlx_init();
    data->wind_ptr = mlx_new_window(data->mlx_ptr, data->largeur * 64, data->hauteur * 64, "So_long : mini grimm")
    while (1)
    {
        
    }
}

// charger les images dans les pointeurs
int    init_image(void *mlx, t_texts *data)
{
    int i;

    i = load_image(mlx, data->wall, "../XPM/wall.xpm", data->largeur, data->hauteur);
    if (i == 0)
        return (0);
    i = load_image(mlx, data->player, "../XPM/player.xpm", data->largeur, data->hauteur);
    if (i == 0)
        return (0);
    i = load_image(mlx, data->exit_close, "../XPM/egg_grimm.xpm", data->largeur, data->hauteur);
    if (i == 0)
        return (0);
    i = load_image(mlx, data->exit_open, "../XPM/Grimm.xpm", data->largeur, data->hauteur);
    if (i == 0)
        return (0);
    i = load_image(mlx, data->collectible, "../XPM/collectible_grimmkin.xpm", data->largeur, data->hauteur);
    if (i == 0)
        return (0);
    i = load_image(mlx, data->fond, "../XPM/fond.xpm", data->largeur, data->hauteur);
    if (i == 0)
        return (0);
    return (1);
}

// fonction annexe de init_game
int load_image(void *mlx, void **image, char *file_name, int  *largeur, int   *hauteur)
{    
    *image = mlx_xpm_file_to_image(mlx, file_name, &largeur, &hauteur);
    if (*image == NULL)
    {
        ft_printf("Error\nImpossible de charger l'image : %s\n", file_name);
        return (0);
    }
    if (largeur != 64 || hauteur != 64)
    {
        ft_printf("Error\nLa taille de l'image n'est pas bonne : %s\n", file_name);
        return (0);
    }
    return (1);
}

// Met les void *"images" (images dans pointeurs) dans la window
void     put_image(void *mlx, void *wind_ptr, t_data *data, t_texts *texture)
{
    int y;
    int x;

    put_fond(mlx, wind_ptr, data, texture);
    y = 0;
    while (data->map[y])
    {
        x = 0;
        while (data->map[y][x])
        {
            mlx_put_image_to_window(mlx, wind_ptr, texture->fond, x * 64, y * 64);
            if (data->map[y][x] == '1')
                mlx_put_image_to_window(mlx, wind_ptr, texture->wall, x * 64, y * 64);
            else if (data->map[y][x] == 'E' && texture->count_c == 0)
                mlx_put_image_to_window(mlx, wind_ptr, texture->exit_open, x * 64, y * 64);
            else if (data->map[y][x] == 'E' && data->count_c != 0)
                mlx_put_image_to_window(mlx, wind_ptr, texture->exit_close, x * 64, y * 64);
            else if (data->map[y][x] == 'P')
                mlx_put_image_to_window(mlx, wind_ptr, texture->player, x * 64, y * 64);
            else if (data->map[y][x] == 'C')
                mlx_put_image_to_window(mlx, wind_ptr, texture->collectible, x * 64, y * 64);
            x++;
        }
        y++;
    }
}
