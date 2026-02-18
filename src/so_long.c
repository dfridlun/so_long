/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   so_long.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dfridlun <dfridlun@student.codam.nl>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/03/05 16:18:07 by dfridlun          #+#    #+#             */
/*   Updated: 2025/03/13 15:06:15 by dfridlun         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../inc/so_long.h"

static void	calc_wnd_size(t_game *game)
{
	int	max_x;
	int	max_y;

	max_x = 1920 / game->x;
	max_y = 1200 / game->y;
	if (max_x > max_y)
		game->img_pxl = max_y;
	else
		game->img_pxl = max_x;
	if (game->img_pxl < 8)
		game->img_pxl = 8;
	else if (game->img_pxl > 128)
		game->img_pxl = 128;
	game->wnd_w = game->x * game->img_pxl;
	game->wnd_h = game->y * game->img_pxl;
	if (game->wnd_h > 1200)
		game->wnd_h = 1200;
	if (game->wnd_w > 1920)
		game->wnd_w = 1920;
}

static void	game_init(t_game *game, char **av)
{
	game->filename = av[1];
	game->moves = 0;
	game->e = 0;
	game->c = 0;
	game->p = 0;
	game->y = 0;
	game->p_pos.y = 0;
	game->p_pos.x = 0;
	game->exit = 0;
	game->file = NULL;
	game->img_pxl = 64;
}

int	main(int ac, char *av[])
{
	t_game	game;

	if (ac == 2)
	{
		game_init(&game, av);
		checker(&game);
		calc_wnd_size(&game);
		game.mlx = mlx_init(game.wnd_w, game.wnd_h, WND_NAME, false);
		png_game(&game);
		png_player(&game);
		game_printer(&game);
		mlx_key_hook(game.mlx, key_hook, &game);
		mlx_loop(game.mlx);
	}
	ft_printf("ERROR:");
	ft_printf("Usage: ./so_long gamefile\n");
	exit(EXIT_FAILURE);
}
