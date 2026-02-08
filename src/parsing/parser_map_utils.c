/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parser_map_utils.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jtertuli <jtertuli@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/08 16:06:41 by jtertuli          #+#    #+#             */
/*   Updated: 2026/02/08 16:06:42 by jtertuli         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "parsing.h"
#include <unistd.h>

static void	free_partial_grid(t_map *map, int count)
{
	while (count > 0)
	{
		count--;
		free(map->grid[count]);
	}
	free(map->grid);
	map->grid = NULL;
}

static void	trim_newline(char *line)
{
	int	len;

	if (!line)
		return ;
	len = ft_strlen(line);
	if (len > 0 && line[len - 1] == '\n')
		line[len - 1] = '\0';
}

static int	calculate_map_dimensions(char **lines, int start_line,
		int *height_ptr, int *max_width_ptr)
{
	int	i;
	int	width;
	int	current_max_width;
	int	current_height;

	if (!lines || !height_ptr || !max_width_ptr)
		return (-1);
	current_height = 0;
	current_max_width = 0;
	i = start_line;
	while (lines[i])
	{
		width = ft_strlen(lines[i]);
		if (width > 0 && lines[i][width - 1] == '\n')
			width--;
		if (width > current_max_width)
			current_max_width = width;
		current_height++;
		i++;
	}
	*height_ptr = current_height;
	*max_width_ptr = current_max_width;
	return (0);
}

static int	allocate_and_fill_grid(char **lines, int start_line, t_map *map)
{
	int	i;

	map->grid = ft_calloc(map->height + 1, sizeof(char *));
	if (!map->grid)
		return (-1);
	i = 0;
	while (i < map->height)
	{
		map->grid[i] = ft_strdup(lines[start_line + i]);
		if (!map->grid[i])
		{
			free_partial_grid(map, i);
			return (-1);
		}
		trim_newline(map->grid[i]);
		i++;
	}
	map->grid[i] = NULL;
	return (0);
}

int	extract_map(char **lines, int start_line, t_map *map)
{
	if (!lines || !map)
		return (-1);
	if (calculate_map_dimensions(lines, start_line, &map->height,
			&map->width) == -1)
		return (-1);
	if (allocate_and_fill_grid(lines, start_line, map) == -1)
		return (-1);
	return (0);
}
