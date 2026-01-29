/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parsing.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hassmou <hassmou@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/28 20:30:53 by hassmou           #+#    #+#             */
/*   Updated: 2026/01/29 06:42:07 by hassmou          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "so_long.h"

t_list parsing(int argc, char **argv)
{
    t_list  data;
    size_t  len;
    
    len = strlen(*argv[1]);
    if (!strncmp(argv[1][len - 4], ".ber", 4))
        return (exit_error()); // a voir pour strerror ou perror.
    
}


data->map = 

void  remplissage(t_list data, char * )