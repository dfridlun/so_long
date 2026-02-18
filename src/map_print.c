/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   map_print.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dfridlun <dfridlun@student.codam.nl>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/03/11 15:44:31 by dfridlun          #+#    #+#             */
/*   Updated: 2025/03/11 17:53:01 by dfridlun         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../inc/so_long.h"

static void	game_type(t_game *game, int x, int y)
{
	int	type;

	type = game->array[y / game->img_pxl][x / game->img_pxl];
	mlx_image_to_window(game->mlx, game->img.background, x, y);
	if (type == 'C')
		mlx_image_to_window(game->mlx, game->img.collectable, x, y);
	else if (type == 'P')
		mlx_image_to_window(game->mlx, game->img.player_up, x, y);
	else if (type == 'E')
	{
		game->exit_x = x;
		game->exit_y = y;
	}
	else if (type == '1')
		mlx_image_to_window(game->mlx, game->img.wall, x, y);
}

void	game_printer(t_game *game)
{
	int	y;
	int	x;

	x = 0;
	y = 0;
	while (y < game->y)
	{
		while (x < game->x)
		{
			game_type(game, x * game->img_pxl, y * game->img_pxl);
			x++;
		}
		x = 0;
		y++;
	}
}

void	print_movements(t_game *game)
{
	char	*move;

	move = ft_itoa(game->moves);
	ft_printf("\e[33m\r%d \e[0mmovements", game->moves);
	free(move);
}
