/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   errors.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dfridlun <dfridlun@student.codam.nl>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/03/05 16:46:16 by dfridlun          #+#    #+#             */
/*   Updated: 2025/03/13 16:50:46 by dfridlun         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../inc/so_long.h"

void	error_filename(void)
{
	ft_printf("\e[1;91mERROR:\e[0m ");
	ft_printf("\nFilename should be a BER extension file\n");
	exit(EXIT_FAILURE);
}

void	error_wall(t_game *game)
{
	ft_printf("\e[1;91mERROR:\e[0m ");
	ft_printf("\nopen border\n");
	ft_free_array(game->array, game->y);
	ft_free_array(game->copy, game->y);
	exit(EXIT_FAILURE);
}

void	error_openfile(void)
{
	ft_printf("\e[1;91mERROR:\e[0m ");
	ft_printf("\nfailed open\n");
	exit(EXIT_FAILURE);
}

void	error_size(t_game *game)
{
	ft_printf("\e[1;91mERROR:\e[0m ");
	ft_printf("\nmap is incorrect size\n");
	ft_free_array(game->array, game->y);
	ft_free_array(game->copy, game->y);
	exit(EXIT_FAILURE);
}

void	error_elements(t_game *game)
{
	ft_printf("\e[1;91mERROR:\e[0m ");
	ft_printf("\nfailed elements\n");
	ft_free_array(game->array, game->y);
	ft_free_array(game->copy, game->y);
	ft_exit_array(game);
	exit(EXIT_FAILURE);
}
