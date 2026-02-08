/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   game_loop.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: joaolive <joaolive@student.42sp.org.br>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/11 10:01:18 by joaolive          #+#    #+#             */
/*   Updated: 2026/02/08 19:35:21 by joaolive         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "cub3d.h"

void	game_loop(void *param)
{
	t_game	*game;

	game = (t_game *) param;

	if (!game->twerk)
	{
		rotate_player(&game->player, 0.01);
		game->twerk = 1;
	}
	hook_player(game);
	render_bg(game);
	raycast(game);
}
