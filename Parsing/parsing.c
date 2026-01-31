/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parsing.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hassmou <hassmou@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/28 20:30:53 by hassmou           #+#    #+#             */
/*   Updated: 2026/01/31 05:45:03 by hassmou          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "so_long.h"

t_list parsing(int argc, char **argv)
{
    t_list  *data;
    size_t  len;
    int fd;
    
    data = NULL;
    len = strlen(argv[1]);
    if (!strncmp(argv[1][len - 4], ".ber", 4))
        return (exit_error()); // a voir pour strerror ou perror.
        // return (exit_error()); // a voir pour strerror ou perror.
    data = node_init(data, argv[1]);
    ft_fill(data, argv[1]);
    
}

void      ft_fill(t_list data, char *file_name)
{
    int fd;
    int i;
    int j;

    fd = open(file_name, O.RDONLY);
    if (fd == -1)
        return (0);
    i = 1;
    j = 0;
    data->largeur = 0;
    while (i == 1)
    {
        str = get_next_line(fd);
        if (!str)
            break;
        data->longueur = ft_strlen(str);
        data->map[j] = str;
        j++;
    }
    close(fd)
}

int  bytes_read(char *file_name)
{
    char    *str;
    int i;
    int len;
    int fd;
    
    len = 0;
    fd = open(file_name, O.RDONLY);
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
