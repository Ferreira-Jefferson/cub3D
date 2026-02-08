/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   load_assets.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jtertuli <jtertuli@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/08 16:13:07 by joaolive          #+#    #+#             */
/*   Updated: 2026/02/08 19:03:31 by jtertuli         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "cub3d.h"

mlx_image_t	*load_image(mlx_t *mlx, char *path)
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

int	load_texture(t_game *game, int idx, char *path)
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
