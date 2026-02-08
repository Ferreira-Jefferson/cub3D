#include "cub3d.h"

int		get_tex_id(t_ray *ray);
int		need_flip(t_ray *ray);
double	get_wall_x(t_game *game, t_ray *ray);

int	get_tex_id(t_ray *ray)
{
	if (ray->side == 0 && ray->dir.x > 0)
		return (TEX_EAST);
	if (ray->side == 0)
		return (TEX_WEST);
	if (ray->dir.y > 0)
		return (TEX_SOUTH);
	return (TEX_NORTH);
}

int	need_flip(t_ray *ray)
{
	if (ray->side == 0 && ray->dir.x > 0)
		return (1);
	if (ray->side == 1 && ray->dir.y > 0)
		return (1);
	return (0);
}

double	get_wall_x(t_game *game, t_ray *ray)
{
	double	pos;
	double	dir;
	double	wall_x;

	if (ray->side == 0)
	{
		pos = game->player.pos.y;
		dir = ray->dir.y;
	}
	else
	{
		pos = game->player.pos.x;
		dir = ray->dir.x;
	}
	wall_x = pos + ray->perp_dist * dir;
	wall_x -= floor(wall_x);
	return (wall_x);
}
