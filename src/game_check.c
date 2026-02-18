/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   game_check.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dfridlun <dfridlun@student.codam.nl>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/03/11 15:46:15 by dfridlun          #+#    #+#             */
/*   Updated: 2025/03/13 16:56:51 by dfridlun         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../inc/so_long.h"

static void	checker_file(t_game *game)
{
	size_t	len;

	len = ft_strlen(game->filename);
	if (game->filename[len - 1] != 'r')
		error_filename();
	if (game->filename[len - 2] != 'e')
		error_filename();
	if (game->filename[len - 3] != 'b')
		error_filename();
	if (game->filename[len - 4] != '.')
		error_filename();
	if (!ft_strnstr(game->filename, ".ber", ft_strlen(game->filename)))
		error_filename();
}

static void	checker_params(t_game *game)
{
	int	y;
	int	x;

	y = 0;
	x = 0;
	while (y < game->y)
	{
		while (x < game->x)
		{
			if (game->array[y][x] == 'C')
				game->c += 1;
			else if (game->array[y][x] == 'E')
				game->e += 1;
			else if (game->array[y][x] == 'P')
				game->p += 1;
			x++;
		}
		x = 0;
		y++;
	}
	if (game->c < 1 || game->e != 1 || game->p != 1)
		error_elements(game);
}

static void	checker_wall(t_game *game)
{
	int	x;
	int	y;

	x = 0;
	while (game->array[0][x] == '1' && game->array[0][x] != '\n')
		x++;
	if (game->array[1][x] != '\0')
		error_elements(game);
	y = 1;
	while (y < game->y)
	{
		if (game->array[y][0] != '1' || game->array[y][game->x - 1] != '1')
			error_wall(game);
		y++;
	}
	x = 0;
	while (game->array[game->y - 1][x] == '1')
		x++;
	if (game->array[game->y - 1][x] != '\0')
		error_wall(game);
}

void	checker_size(t_game *game)
{
	int	y;
	int	x;
	int	max;

	y = 0;
	x = 0;
	max = ft_strlen(game->array[y]);
	while (y < game->y)
	{
		x = ft_strlen(game->array[y]);
		if (max != x)
			error_size(game);
		y++;
	}
	game->x = max;
	if (y < 3 || x < 3)
		error_size(game);
}

void	checker(t_game *game)
{
	checker_file(game);
	game_array(game);
	checker_size(game);
	checker_wall(game);
	checker_params(game);
	check_valid_path(game);
	ft_free_array(game->copy, game->y);
}
