/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   valid_path.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dfridlun <dfridlun@student.codam.nl>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/03/05 16:46:44 by dfridlun          #+#    #+#             */
/*   Updated: 2025/03/13 14:06:25 by dfridlun         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../inc/so_long.h"

void	scan_player(t_game *game)
{
	game->p_pos.y = 0;
	game->p_pos.x = 0;
	while (game->p_pos.y < game->y)
	{
		game->p_pos.x = 0;
		while (game->p_pos.x < game->x)
		{
			if (game->array[game->p_pos.y][game->p_pos.x] == 'P')
				break ;
			game->p_pos.x++;
		}
		if (game->array[game->p_pos.y][game->p_pos.x] == 'P')
			break ;
		game->p_pos.y++;
	}
}

void	move_on_paths(int x, int y, t_game *game)
{
	char	type;

	if (x < 0 || y < 0 || y >= game->y || x >= game->x)
		return ;
	type = game->copy[y][x];
	if (type == 'C')
	{
		game->c_check -= 1;
		game->copy[y][x] = '1';
	}
	else if (type == 'E')
	{
		game->e_check -= 1;
		game->copy[y][x] = '1';
	}
	else if (type == '0' || type == 'P')
		game->copy[y][x] = '1';
	else
		return ;
	move_on_paths(x + 1, y, game);
	move_on_paths(x - 1, y, game);
	move_on_paths(x, y + 1, game);
	move_on_paths(x, y - 1, game);
}

void	check_valid_path(t_game *game)
{
	game->c_check = game->c;
	game->e_check = game->e;
	scan_player(game);
	move_on_paths(game->p_pos.x, game->p_pos.y, game);
	if (game->c_check != 0 || game->e_check >= game->e)
	{
		ft_printf("ERROR:");
		ft_printf("NO VALID PATH\n");
		ft_free_array(game->array, game->y);
		ft_free_array(game->copy, game->y);
		exit(EXIT_FAILURE);
	}
}
