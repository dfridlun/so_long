#ifndef SO_LONG_H
# define SO_LONG_H

# include "../libft/head/libft.h"
# include "../libft/head/ft_printf.h"
# include "../libft/head/get_next_line_bonus.h"
# include <unistd.h>
# include <fcntl.h>
# include <errno.h>
# include <stdlib.h>
# include <math.h>
# include <stdio.h>
# include "../MLX_42/include/MLX42/MLX42.h"

# define WND_NAME	"so_long"

typedef struct s_player
{
	int	y;
	int	x;

}t_player;

typedef struct s_img
{
	void	*background;
	void	*collectable;
	void	*wall;
	void	*exit;
	void	*player_left;
	void	*player_right;
	void	*player_up;
	void	*player_down;
}t_img;

typedef struct s_game
{
	int			img_pxl;
	int			wnd_w;
	int			wnd_h;
	int			exit_x;
	int			exit_y;
	int			fd;
	char		*line;
	char		*file;
	char		**array;
	char		**copy;
	char		*filename;
	int			y;
	int			x;
	int			e;
	int			c;
	int			c_check;
	int			e_check;
	int			p;
	int			exit;
	int			moves;
	mlx_t		*mlx;
	t_img		img;
	t_player	p_pos;
}t_game;

void	print_movements(t_game *game);
void	game_printer(t_game *game);
void	checker(t_game *game);
void	checker_size(t_game *game);
void	game_array(t_game *game);

void	move_right(t_game *game);
void	move_down(t_game *game);
void	move_left(t_game *game);
void	move_up(t_game *game);

void	key_hook(mlx_key_data_t keydata, void *param);
void	scan_player(t_game *game);

int		ft_close(t_game *game);
void	ft_win(t_game *game);

void	error_filename(void);
void	error_wall(t_game *game);
void	error_openfile(void);
void	error_size(t_game *game);
void	error_elements(t_game *game);

void	ft_free_array(char **ret, int i);
void	ft_exit_array(t_game *game);
void	game_printer(t_game *game);
void	print_movements(t_game *game);

void	move_on_paths(int x, int y, t_game *game);
void	check_valid_path(t_game *game);

void	png_player(t_game *game);
void	png_game(t_game *game);

#endif