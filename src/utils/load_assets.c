/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   load_assets.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: joaolive <joaolive@student.42sp.org.br>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/06 12:00:00 by joaolive          #+#    #+#             */
/*   Updated: 2026/02/08 13:41:42 by joaolive         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "cub3d.h"

static mlx_image_t	*load_image(mlx_t *mlx, char *path)
{
	mlx_texture_t	*texture;
	mlx_image_t		*image;

	texture = mlx_load_png(path);
	if (!texture)
		return (NULL);
	image = mlx_texture_to_image(mlx, texture);
	mlx_delete_texture(texture);
	if (!image)
		return (NULL);
	if (!mlx_resize_image(image, 512, 512))
	{
		mlx_delete_image(mlx, image);
		return (NULL);
	}
	return (image);
}

static int	load_texture(t_game *game, int idx, char *path)
{
	mlx_texture_t	*tex;

	tex = mlx_load_png(path);
	if (!tex)
	{
		ft_putendl_fd((char *)mlx_strerror(mlx_errno), 2);
		return (1);
	}
	game->walls[idx].tex = tex;
	game->walls[idx].width_mask = tex->width - 1;
	game->walls[idx].height_mask = tex->height - 1;
	return (0);
}

int	load_assets(t_game *game)
{
	if (load_texture(game, TEX_NORTH, "./assets/textures/north.png")
		|| load_texture(game, TEX_SOUTH, "./assets/textures/south.png")
		|| load_texture(game, TEX_WEST,  "./assets/textures/west.png")
		|| load_texture(game, TEX_EAST,  "./assets/textures/east.png"))
	{
		free_game_resources(game);
		return (1);
	}
	game->player.img = load_image(game->mlx, "./assets/player/p_0.png");
	if (!game->player.img)
	{
		free_game_resources(game);
		return (1);
	}
	return (0);
}
