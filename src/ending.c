/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ending.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dfridlun <dfridlun@student.codam.nl>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/03/05 16:46:11 by dfridlun          #+#    #+#             */
/*   Updated: 2025/03/13 14:11:53 by dfridlun         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../inc/so_long.h"

int	ft_close(t_game *game)
{
	if (game->mlx)
		mlx_terminate(game->mlx);
	ft_free_array(game->array, game->y);
	exit(EXIT_SUCCESS);
	return (0);
}

void	ft_win(t_game *game)
{
	game->exit = 1;
	game->moves++;
	if (game->mlx)
		mlx_terminate(game->mlx);
	ft_printf("\n");
	ft_printf("\e[0;92m");
	ft_printf("🏆YOU WON!!🏆\n\e[0m");
	exit(EXIT_SUCCESS);
}
