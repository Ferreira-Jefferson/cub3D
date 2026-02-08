/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   free_game_resources.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jtertuli <jtertuli@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/08 16:48:33 by jtertuli          #+#    #+#             */
/*   Updated: 2026/02/08 16:48:34 by jtertuli         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "cub3d.h"

void	free_tex_paths(t_game *game)
{
	uint8_t	i;

	i = -1;
	while (++i < 4)
		free(game->tex_paths[i]);
	return ;
}

void	free_walls(t_game *game)
{
	uint8_t	i;

	i = -1;
	while (++i < 4)
	{
		if (game->walls[i].tex)
			mlx_delete_texture(game->walls[i].tex);
	}
	return ;
}

void	free_game_resources(t_game *game)
{
	if (!game)
		return ;
	if (game->img)
		mlx_delete_image(game->mlx, game->img);
	free_walls(game);
	if (game->player.img)
		mlx_delete_image(game->mlx, game->player.img);
	free_map(&game->map);
	if (game->mlx)
		mlx_terminate(game->mlx);
	free_tex_paths(game);
	return ;
}
