/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   check_error.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hassmou <hassmou@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/03 06:46:20 by hrhalmi           #+#    #+#             */
/*   Updated: 2026/02/15 08:11:34 by hassmou          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "so_long.h"

int	check_error(t_data *data)
{
	int	i;

	i = 0;
	while (data->map[i])
	{
		if (data->map[i] && data->map[i + 1])
			if (ft_strlen(data->map[i]) != ft_strlen(data->map[i + 1]))
				return (exit_error("Error\nNot a Rectangle", data));
		i++;
	}
	if (!check_wall(data))
		return (exit_error("Error\nLa map n'est pas fermé", data));
	if (!check_map_data(data))
		return (exit_error("Error\nElements not good", data));
	return (1);
}

int	check_wall(t_data *data)
{
	t_data	*struc;
	int		i;
	int		j;

	struc = data;
	i = 0;
	while (struc->map[i])
	{
		j = 0;
		while (struc->map[i][j])
		{
			if (data->map[i][j] == '\n')
			{
				j++;
				continue ;
			}
			if ((i == 0 || i == struc->hauteur - 1 || j == 0 || (data->map[i][j
						+ 1] == '\n' || data->map[i][j + 1] == '\0')
					&& struc->map[i][j] != '1'))
				return (0);
			j++;
		}
		i++;
	}
	return (1);
}

// int check_wall(t_data *data)
// {
//     int i = 0;
//     int j = 0;

//     while (data->map[i])
//     {
//         j = 0;
//         while (data->map[i][j])
//         {
//             // On ignore le \n (et on ajoute le \r pour tester)
//             if (data->map[i][j] == '\n' || data->map[i][j] == '\r')
//             {
//                 j++;
//                 continue;
//             }

//             // Verification des bords
//             if (i == 0 || i == data->hauteur - 1 || j == 0 ||
//                 (data->map[i][j + 1] == '\n' || data->map[i][j + 1] == '\0' || data->map[i][j + 1] == '\r'))
//             {
//                 if (data->map[i][j] != '1')
//                 {
//                     // --- DEBUG PRINT ---
//                     ft_printf("ERREUR detectee a la ligne %d, colonne %d\n", i, j);
//                     ft_printf("Le caractere fautif est : '%c' (Code ASCII: %d)\n", data->map[i][j], data->map[i][j]);
//                     return (0);
//                 }
//             }
//             j++;
//         }
//         i++;
//     }
//     return (1);
// }

static int	pars_char(t_data *content, int *count, int i)
{
	int		j;
	char	c;

	j = 0;
	while (content->map[i][j])
	{
		c = content->map[i][j];
		if (c == 'C')
			count[0]++;
		else if (c == 'E')
			count[1]++;
		else if (c == 'P')
		{
			count[2]++;
			content->player_y = i;
			content->player_x = j;
		}
		else if (c != '1' && c != '0' && c != '\n')
			return (0);
		j++;
	}
	return (1);
}

int	check_map_data(t_data *data)
{
	int	i;
	int	count[3];

	count[0] = 0;
	count[1] = 0;
	count[2] = 0;
	i = 0;
	while (data->map[i])
	{
		if (!pars_char(data, count, i))
			return (0);
		i++;
	}
	if (count[0] < 1 || count[1] != 1 || count[2] != 1)
		return (0);
	data->count_c = count[0];
	return (1);
}
