
NAME			=	so_long

CFLAGS  		=	-Wextra -Wall -Werror -Wunreachable-code -Ofast
LIBFT			=	./libft/libft.a
LIBMLX  		=	./MLX_42

HEADERS			=	-I ./inc -I $(LIBMLX)/include/MLX42
OBJDIR 			=	obj/
SRCDIR			=	src/

LIBS			=	$(LIBMLX)/build/libmlx42.a -ldl -lglfw -pthread -lm


SRCS			=	src/ending.c \
					src/errors.c \
					src/ft_free.c \
					src/game_array.c \
					src/game_check.c \
					src/image.c \
					src/key_hook.c \
					src/map_print.c \
					src/movements.c \
					src/so_long.c \
					src/valid_path.c

OBJS    = $(patsubst $(SRCDIR)%.c, $(OBJDIR)%.o, $(SRCS))


all: $(NAME)

$(LIBFT):
			@make -C ./libft

$(LIBMLX)/build/libmlx42.a: MLX_42/.git
			@cmake $(LIBMLX) -B $(LIBMLX)/build && make -C $(LIBMLX)/build -j4

MLX_42/.git:
			@git submodule update --init MLX_42

$(OBJDIR)%.o: $(SRCDIR)%.c
			@mkdir -p $(dir $@)
			@$(CC) $(CFLAGS) -o $@ -c $< $(HEADERS)

$(NAME): $(OBJS) $(LIBFT) $(LIBMLX)/build/libmlx42.a
			@$(CC) $(OBJS) $(LIBFT) $(LIBS) $(HEADERS) -o $(NAME)

clean:
			@rm -rf $(OBJS)
			@rm -rf $(LIBMLX)/build
			@make -C ./libft clean

fclean: clean
			@rm -rf $(NAME)
			@make -C ./libft fclean

re: clean all

.PHONY: all, clean, fclean, re
