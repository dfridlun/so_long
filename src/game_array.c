/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   game_array.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dfridlun <dfridlun@student.codam.nl>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/03/11 20:27:57 by dfridlun          #+#    #+#             */
/*   Updated: 2025/03/13 16:54:32 by dfridlun         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../inc/so_long.h"

char	*sl_strjoin(char *s1, char *s2)
{
	char		*res;
	char		*og_res;

	if (!s1)
		s1 = "";
	if (!s2)
		s2 = "";
	res = ft_calloc(ft_strlen(s1) + ft_strlen(s2) + 1, sizeof(char));
	if (!res)
		return (0);
	og_res = res;
	while (*s1)
	{
		*res = *s1;
		res++;
		s1++;
	}
	while (*s2)
	{
		*res = *s2;
		res++;
		s2++;
	}
	*res = '\0';
	return (og_res);
}

void	game_array(t_game *game)
{
	char	*temp;

	game->fd = open(game->filename, O_RDONLY);
	if (game->fd == -1)
		error_openfile();
	game->line = get_next_line(game->fd);
	while (game->line)
	{
		temp = sl_strjoin(game->file, game->line);
		if (game->line)
			free(game->line);
		if (!temp)
			ft_exit_array(game);
		if (game->file)
			free (game->file);
		game->file = temp;
		game->y++;
		game->line = get_next_line(game->fd);
	}
	close(game->fd);
	game->array = ft_split(game->file, '\n');
	game->copy = ft_split(game->file, '\n');
	if (!game->array || !game->copy)
		ft_exit_array(game);
	free(game->file);
}
