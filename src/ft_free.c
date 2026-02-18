/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_free.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dfridlun <dfridlun@student.codam.nl>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/03/05 16:46:19 by dfridlun          #+#    #+#             */
/*   Updated: 2025/03/13 15:36:09 by dfridlun         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../inc/so_long.h"

void	ft_free_array(char **ret, int i)
{
	while (i > 0)
		free(ret[--i]);
	free(ret);
}

void	ft_exit_array(t_game *game)
{
	int	i;

	if (game->array)
	{
		i = 0;
		while (i < game->y && game->array[i])
		{
			free(game->array[i]);
			i++;
		}
		free(game->array);
	}
	if (game->copy)
		free(game->copy);
	if (game->file)
		free(game->file);
	if (game->line)
		free(game->line);
	exit(EXIT_FAILURE);
}
