/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   flood_fill.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hrhalmi <hrhalmi@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/03 14:12:07 by hrhalmi           #+#    #+#             */
/*   Updated: 2026/03/03 14:51:44 by hrhalmi          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "so_long.h"

int flood_fill(t_data *data)
{
    char **map;

}

char    **copy_map(t_data *data)
{
    char    **map;
    int     i;

    i = 0;
    map = malloc(sizeof(char *) * data->hauteur);
    while(i <= data->hauteur)
    {
        map[i] = data->map[i];
        i++;
    }
    return (map);
}

void    fill(t_data data)
{

}

int main()
{
    t_data  *data;
    int i = 1;

    data = node_init(data, "./file.ber");
    // data->map[0] = "111111";
    
    // while (data->map[i])
    // {
    //     if (!data->map[i + 1])
    //     {
    //         map[i] = "111111";
    //         break;
    //     }
    //     map[i] = data->map[i];
    // }
    
    char    **map = copy_map(data);
    while(map[i])
    {
        printf("%s" map[i]);
        i++;
    }
    return (0);
}