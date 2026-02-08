/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   render_player.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jtertuli <jtertuli@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/05 08:36:57 by joaolive          #+#    #+#             */
/*   Updated: 2026/02/08 19:02:39 by jtertuli         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "cub3d.h"

void	render_player(t_game *game)
{
	mlx_image_to_window(game->mlx, game->player.img, 0, 0);
	game->player.img->instances[0].x = (game->mlx->width >> 1)
		- (game->player.img->width >> 1);
	game->player.img->instances[0].y = game->mlx->height
		- game->player.img->height;
}
