/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parsing.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hrhalmi <hrhalmi@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/28 20:30:53 by hassmou           #+#    #+#             */
/*   Updated: 2026/02/03 11:35:02 by hrhalmi          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

// #include "so_long.h"
#include <stdio.h>

t_data parsing(int argc, char **argv, t_data *data)
{
    size_t  len;
    int fd;

    len = strlen(argv[1]);
    if (!strncmp(&argv[1][len - 4], ".ber", 4))
        return (ft_printf("Error\n.ber mauvais")); // a voir pour strerror ou perror.
    data = node_init(data, argv[1]);
    ft_fill(data, argv[1]);
    if (!check_error(data))
        return (NULL);
    return (data);
}

void      ft_fill(t_data data, char *file_name)
{
    int fd;
    int i;
    int j;
    char    *str;

    fd = open(file_name, O_RDONLY);
    if (fd == -1)
        return (0);
    i = 1;
    j = 0;
    data->hauteur = 0;
    while (i == 1)
    {
        str = get_next_line(fd);
        if (!str)
            break;
        data->largeur = ft_strlen(str);
        data->map[j] = str;
        j++;
    }
    close(fd);
}

int  lines_read(char *file_name)
{
    char    *str;
    int i;
    int len;
    int fd;

    len = 0;
    fd = open(file_name, O_RDONLY);
    if (fd == -1)
        return ;
    i = 1;
    while (i == 1)
    {
        str = get_next_line(fd);
        if (!str)
            break;
        free(str);
        len++;
    }
    close(fd);
    return (len);
}

t_data  node_init(t_data *data, char *file_name)
{
	int	count_lines;

	count_lines = lines_read(file_name);
	data = malloc(sizeof(t_data));
	data->map = malloc(sizeof(char *) * (count_lines + 1));
	data->hauteur = count_lines;
	return (data);
}

int exit_error(char *str, t_data *data)
{
    ft_printf("%s\n", str);
    free(data);
    return (0);
}
