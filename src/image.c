/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   image.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dfridlun <dfridlun@student.codam.nl>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/03/05 16:46:08 by dfridlun          #+#    #+#             */
/*   Updated: 2025/03/11 17:53:14 by dfridlun         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../inc/so_long.h"

void	png_game(t_game *game)
{
	mlx_texture_t	*texture;

	texture = mlx_load_png("./png/background.png");
	game->img.background = mlx_texture_to_image(game->mlx, texture);
	mlx_resize_image(game->img.background, game->img_pxl, game->img_pxl);
	mlx_delete_texture(texture);
	texture = mlx_load_png("./png/collectable.png");
	game->img.collectable = mlx_texture_to_image(game->mlx, texture);
	mlx_resize_image(game->img.collectable, game->img_pxl, game->img_pxl);
	mlx_delete_texture(texture);
	texture = mlx_load_png("./png/wall.png");
	game->img.wall = mlx_texture_to_image(game->mlx, texture);
	mlx_resize_image(game->img.wall, game->img_pxl, game->img_pxl);
	mlx_delete_texture(texture);
	texture = mlx_load_png("./png/exit.png");
	game->img.exit = mlx_texture_to_image(game->mlx, texture);
	mlx_resize_image(game->img.exit, game->img_pxl, game->img_pxl);
	mlx_delete_texture(texture);
}

void	png_player(t_game *game)
{
	mlx_texture_t	*texture;

	texture = mlx_load_png("./png/ship_up.png");
	game->img.player_up = mlx_texture_to_image(game->mlx, texture);
	mlx_resize_image(game->img.player_up, game->img_pxl, game->img_pxl);
	mlx_delete_texture(texture);
	texture = mlx_load_png("./png/ship_down.png");
	game->img.player_down = mlx_texture_to_image(game->mlx, texture);
	mlx_resize_image(game->img.player_down, game->img_pxl, game->img_pxl);
	mlx_delete_texture(texture);
	texture = mlx_load_png("./png/ship_right.png");
	game->img.player_right = mlx_texture_to_image(game->mlx, texture);
	mlx_resize_image(game->img.player_right, game->img_pxl, game->img_pxl);
	mlx_delete_texture(texture);
	texture = mlx_load_png("./png/ship_left.png");
	game->img.player_left = mlx_texture_to_image(game->mlx, texture);
	mlx_resize_image(game->img.player_left, game->img_pxl, game->img_pxl);
	mlx_delete_texture(texture);
}
