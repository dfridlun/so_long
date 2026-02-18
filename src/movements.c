/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   movements.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dfridlun <dfridlun@student.codam.nl>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/03/05 16:46:37 by dfridlun          #+#    #+#             */
/*   Updated: 2025/03/13 15:54:54 by dfridlun         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../inc/so_long.h"

static void	move_resume(t_game *game, int new_x, int new_y)
{
	if (game->array[new_y][new_x] == 'E' && game->c == 0)
		return (ft_win(game));
	if (game->array[new_y][new_x] == 'C')
	{
		game->array[new_y][new_x] = '0';
		game->c--;
	}
}

void	move_up(t_game *game)
{
	int	x;
	int	y;

	x = game->p_pos.x;
	y = game->p_pos.y;
	if (y > 0 && game->array[y - 1][x] != '1')
	{
		move_resume(game, x, y - 1);
		game->moves++;
		mlx_image_to_window(game->mlx, game->img.background, \
							x * game->img_pxl, y * game->img_pxl);
		y--;
		print_movements(game);
		mlx_image_to_window(game->mlx, game->img.background, \
								x * game->img_pxl, y * game->img_pxl);
		mlx_image_to_window(game->mlx, game->img.player_up, \
									x * game->img_pxl, y * game->img_pxl);
		game->p_pos.y = y;
		if (game->c == 0)
			mlx_image_to_window(game->mlx, game->img.exit, \
								game->exit_x, game->exit_y);
	}
}

void	move_left(t_game *game)
{
	int	x;
	int	y;

	x = game->p_pos.x;
	y = game->p_pos.y;
	if (x > 0 && game->array[y][x - 1] != '1')
	{
		move_resume(game, x - 1, y);
		game->moves++;
		mlx_image_to_window(game->mlx, game->img.background, \
							x * game->img_pxl, y * game->img_pxl);
		x--;
		print_movements(game);
		mlx_image_to_window(game->mlx, game->img.background, \
								x * game->img_pxl, y * game->img_pxl);
		mlx_image_to_window(game->mlx, game->img.player_left, \
								x * game->img_pxl, y * game->img_pxl);
		game->p_pos.x = x;
		if (game->c == 0)
			mlx_image_to_window(game->mlx, game->img.exit, \
								game->exit_x, game->exit_y);
	}
}

void	move_down(t_game *game)
{
	int	x;
	int	y;

	x = game->p_pos.x;
	y = game->p_pos.y;
	if (y < game->y && game->array[y + 1][x] != '1')
	{
		move_resume(game, x, y + 1);
		game->moves++;
		mlx_image_to_window(game->mlx, game->img.background, \
							x * game->img_pxl, y * game->img_pxl);
		y++;
		print_movements(game);
		mlx_image_to_window(game->mlx, game->img.background, \
							x * game->img_pxl, y * game->img_pxl);
		mlx_image_to_window(game->mlx, game->img.player_down, \
							x * game->img_pxl, y * game->img_pxl);
		game->p_pos.y = y;
		if (game->c == 0)
			mlx_image_to_window(game->mlx, game->img.exit, \
								game->exit_x, game->exit_y);
	}
}

void	move_right(t_game *game)
{
	int	x;
	int	y;

	x = game->p_pos.x;
	y = game->p_pos.y;
	if (x < game->x && game->array[y][x + 1] != '1')
	{
		move_resume(game, x + 1, y);
		game->moves++;
		mlx_image_to_window(game->mlx, game->img.background, \
							x * game->img_pxl, y * game->img_pxl);
		x++;
		print_movements(game);
		mlx_image_to_window(game->mlx, game->img.background, \
							x * game->img_pxl, y * game->img_pxl);
		mlx_image_to_window(game->mlx, game->img.player_right, \
							x * game->img_pxl, y * game->img_pxl);
		game->p_pos.x = x;
		if (game->c == 0)
			mlx_image_to_window(game->mlx, game->img.exit, \
								game->exit_x, game->exit_y);
	}
}
