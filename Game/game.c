/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   game.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hassmou <hassmou@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/03 10:37:39 by hrhalmi           #+#    #+#             */
/*   Updated: 2026/02/20 11:29:27 by hassmou          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "so_long.h"

// int start_game(t_data *data)
// {
//     void *mlx;
//     int largeur;
//     int hauteur;

//     largeur = data->largeur * 32;
//     hauteur = data->
//     data->mlx_ptr = mlx_init();
//     data->wind_ptr = mlx_new_window(data->mlx_ptr, data->largeur * 64, data->hauteur * 64, "So_long : mini grimm")
//     while (1)
//     {
        
//     }
// }

// charger les images dans les pointeurs
int    init_image(void *mlx, t_texts *data)
{
    int i;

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
int load_image(void *mlx, void **image, char *file_name)
{    
    int l;
    int h;

    *image = mlx_xpm_file_to_image(mlx, file_name, &l, &h);
    if (*image == NULL)
    {
        ft_printf("Error\nImpossible de charger l'image : %s\n", file_name);
        return (0);
    }
    if (l != 64 || h != 64)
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

int close_game(t_data *data)
{
    // Plus tard, tu mettras ici tes free() et mlx_destroy_window()
    ft_printf("Fermeture du jeu !\n");
    exit(0);
    return (0);
}

// int main(int argc, char **argv) //t_data *data
// {
//     void *mlx;
//     int largeur;
//     int hauteur;
//     t_data	*data;
//     t_texts *texture;

// 	data = NULL;
//     texture = NULL;
// 	if (argc == 2)
// 	{
//         data = parsing(argc, argv, data);
// 		if (data == NULL)
// 			return (0);
// 	}
//     texture = ft_calloc(1, sizeof(t_texts));
//     if (!texture)
//         return (exit_error("Error\nMalloc texture a échoué", data));
//     texture->count_c = data->count_c;
//     data->mlx_ptr = mlx_init();
//     if (!data->mlx_ptr) // <-- SÉCURITÉ VITALE
//     {
//         free(texture);
//         return (exit_error("Error\nMLX init a échoué (Serveur X manquant ?)", data));
//     }
//     data->wind_ptr = mlx_new_window(data->mlx_ptr, data->largeur * 64, data->hauteur * 64, "So_long : mini grimm");
//     if (!data->wind_ptr) // <-- SÉCURITÉ VITALE
//     {
//         free(texture);
//         return (exit_error("Error\nImpossible de charger les .xpm", data));
//     }
//     if (!init_image(data->mlx_ptr, texture))
//         return (0);
//     ft_printf("--- ETAPE 6 : AFFICHAGE OK ---\n");
//     put_image(data->mlx_ptr, data->wind_ptr, data, texture);

//     ft_printf("--- ETAPE 7 : LANCEMENT DU JEU ---\n");
    
//     // Événement 17 : Clic sur la croix rouge de la fenêtre
//     mlx_hook(data->wind_ptr, 17, 0, close_game, data);

//     // Événement 2 : Appui sur une touche du clavier (pour plus tard !)
//     // mlx_hook(data->wind_ptr, 2, 1L<<0, ta_fonction_de_mouvement, data);

//     // La fameuse boucle infinie : le programme s'arrête ici et attend !
//     mlx_loop(data->mlx_ptr);
//     return (1);
// }

int main(int argc, char **argv)
{
    t_data  *data;
    t_texts *texture;

    data = NULL;
    
    // 1. SÉCURITÉ ARGC (Évite le Segfault si on oublie la map)
    if (argc != 2)
    {
        ft_printf("Error\nVeuillez fournir une map (.ber)\n");
        return (0);
    }

    ft_printf("--- ETAPE 1 : PARSING ---\n");
    data = parsing(argc, argv, data);
    if (!data)
        return (0);

    ft_printf("--- ETAPE 2 : ALLOCATION TEXTURE ---\n");
    texture = ft_calloc(1, sizeof(t_texts));
    if (!texture)
        return (exit_error("Error\nMalloc texture a échoué", data));
    
    texture->count_c = data->count_c;

    ft_printf("--- ETAPE 3 : MLX INIT ---\n");
    data->mlx_ptr = mlx_init();
    if (!data->mlx_ptr)
    {
        free(texture); // On nettoie avant de partir
        return (exit_error("Error\nMLX init a échoué (Serveur X manquant ?)", data));
    }

    ft_printf("--- ETAPE 4 : FENETRE ---\n");
    data->wind_ptr = mlx_new_window(data->mlx_ptr, data->largeur * 64, data->hauteur * 64, "So_long : mini grimm");
    if (!data->wind_ptr)
    {
        free(texture);
        return (exit_error("Error\nImpossible de créer la fenêtre", data));
    }

    ft_printf("--- ETAPE 5 : CHARGEMENT IMAGES ---\n");
    if (!init_image(data->mlx_ptr, texture))
    {
        free(texture);
        return (exit_error("Error\nImpossible de charger les .xpm", data));
    }

    ft_printf("--- ETAPE 6 : AFFICHAGE ---\n");
    put_image(data->mlx_ptr, data->wind_ptr, data, texture);

    ft_printf("--- SUCCES ! ---\n");
    
    // N'oublie pas la boucle infinie pour que la fenêtre reste ouverte !
    // mlx_loop(data->mlx_ptr);
    ft_printf("--- ETAPE 7 : LANCEMENT DU JEU ---\n");
    
//     // Événement 17 : Clic sur la croix rouge de la fenêtre
    mlx_hook(data->wind_ptr, 17, 0, close_game, data);

//     // Événement 2 : Appui sur une touche du clavier (pour plus tard !)
//     // mlx_hook(data->wind_ptr, 2, 1L<<0, ta_fonction_de_mouvement, data);

//     // La fameuse boucle infinie : le programme s'arrête ici et attend !
    mlx_loop(data->mlx_ptr); 

    return (0);
}
