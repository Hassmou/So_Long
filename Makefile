# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: hassmou <hassmou@student.42.fr>            +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2026/02/25 20:26:52 by hrhalmi           #+#    #+#              #
#    Updated: 2026/12/05 21:36:28 by hassmou          ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

NAME = so_long

CC = cc -g3
CFLAGS = -Wall -Wextra -Werror -std=gnu17

LIBFT_DIR = libft/
PRINTF_DIR = ft_printf/
MLX_DIR = minilibx-linux/
GNL = GNL/

SRC = Game/game.c Game/mouvement.c Parsing/check_error.c Parsing/parsing.c \
	GNL/get_next_line_utils.c GNL/get_next_line.c so_long.c \
	Parsing/flood_fill.c

OBJ = $(SRC:.c=.o)

LIBFT = $(LIBFT_DIR)libft.a
FT_PRINTF = $(PRINTF_DIR)libftprintf.a
MLX = $(MLX_DIR)libmlx.a

INC = -I. -I$(LIBFT_DIR) -I$(PRINTF_DIR) -I$(MLX_DIR) -I$(GNL)

MLX_FLAGS = -L $(MLX_DIR) -lmlx -lXext -lX11 -lm -lz

all : $(NAME)

$(NAME) : $(OBJ)
	make -C $(LIBFT_DIR)
	make -C $(PRINTF_DIR)
	make -C $(MLX_DIR) CC="gcc -std=gnu17"
	$(CC) $(CFLAGS) $(OBJ) $(LIBFT) $(FT_PRINTF) $(MLX_FLAGS) -o $(NAME)

%.o : %.c
	$(CC)  $(CFLAGS) $(INC) -c $< -o $@

clean :
	rm -f $(OBJ)
	make -C $(LIBFT_DIR) clean
	make -C $(PRINTF_DIR) clean

fclean : clean
	rm -f $(NAME)
	make -C $(LIBFT_DIR) fclean
	make -C $(PRINTF_DIR) fclean

re : fclean all

.PHONY: all clean fclean re
