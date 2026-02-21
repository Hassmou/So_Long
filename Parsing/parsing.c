/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parsing.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hassmou <hassmou@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/28 20:30:53 by hassmou           #+#    #+#             */
/*   Updated: 2026/02/20 10:09:38 by hassmou          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "so_long.h"

t_data	*parsing(int argc, char **argv, t_data *data)
{
	size_t	len;
	int		fd;

	len = ft_strlen(argv[1]);
	if (ft_strncmp(&argv[1][len - 4], ".ber", 4))
    {
        exit_error("Error\n.ber mauvais", data);
		return (NULL);
    }
	// a voir pour strerror ou perror.
	data = node_init(data, argv[1]);
    if (!ft_fill(data, argv[1]))
    {
        exit_error("Error\nbad fd", data);
	    return (NULL);
    }
	if (!check_error(data))
		return (NULL);
	if (data->largeur * 64 > 1920 || data->hauteur * 64 > 1080)
	{
        exit_error("Error\nLa map est trop grande pour l'écran !\n", data);
	    return (NULL);
    }
	return (data);
}

int	ft_fill(t_data *data, char *file_name)
{
	int		fd;
	int		i;
	int		j;
	char	*str;

	fd = open(file_name, O_RDONLY);
	if (fd == -1)
		return (0);
	i = 1;
	j = 0;
	while (i == 1)
	{
		str = get_next_line(fd);
		if (!str)
			break ;
		if (j == 0)
			data->largeur = ft_strlen(str) - 1;
		data->map[j] = str;
		ft_printf("%s", data->map[j]);
		j++;
	}
    data->map[j] = NULL;
	close(fd);
    return (1);
}

int	lines_read(char *file_name)
{
	char	*str;
	int		i;
	int		len;
	int		fd;

	len = 0;
	fd = open(file_name, O_RDONLY);
	if (fd == -1)
		return (0);
	i = 1;
	while (i == 1)
	{
		str = get_next_line(fd);
		if (!str)
			break ;
		free(str);
		len++;
	}
	close(fd);
	return (len);
}

t_data	*node_init(t_data *data, char *file_name)
{
	int	count_lines;

	count_lines = lines_read(file_name);
	data =ft_calloc(1, sizeof(t_data));
	data->map = ft_calloc(count_lines + 1, sizeof(char *));
	data->hauteur = count_lines;
	return (data);
}

int	exit_error(char *str, t_data *data)
{
	int	i;
	
	ft_printf("%s\n", str);
	if (data && data->map)
	{
		i = 0;
		while(data->map[i])
		{
			free(data->map[i]);
			i++;
		}
		free(data->map);
	}
	free(data);
	return (0);
}
