/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   render_player.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: joaolive <joaolive@student.42sp.org.br>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/05 08:36:57 by joaolive          #+#    #+#             */
/*   Updated: 2026/02/08 16:09:05 by joaolive         ###   ########.fr       */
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
