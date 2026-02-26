# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: hrhalmi <hrhalmi@student.42.fr>            +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2026/02/25 20:26:52 by hrhalmi           #+#    #+#              #
#    Updated: 2026/02/26 22:31:56 by hrhalmi          ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

NAME : so_long.a

CC : cc
CFLAGS : -Wall -Wextra -Werror

LIBFT_DIR : libft/
PRINTF_DIR : ft_printf/
MLX_DIR : minilibx-linux/

SRC : Game/game.c Game/mouvement.c Parsing/check_error.c Parsing/parsing.c \
	GNL/get_next_line_utils.c GNL/get_next_line.c so_long.c \

OBJ : $(SRC : .c = .o)

LIBFT : $(LIBFT_DIR) libft.a
FT_PRINTF : $(PRINTF_DIR) libftprinft.a
MLX : $(MLX_DIR) libftmlx.a

INC = -I. -I$(LIBFT_DIR) -I$(PRINTF_DIR) -I$(MLX_DIR) -I$(GNL)

MLX_FLAGS = -L $(MLX_DIR) -lmlx -lXext -lX11 -lm -lz

all : $(NAME)

$(NAME) : $(OBJ)
	make -C $(LIBFT_DIR)
	make -C $(PRINTF_DIR)
	make -C $(MLX_DIR)
	$(CC) $(CFLAGS) $(OBJ) $(LIBFT) $(FT_PRINTF) $(MLX) -o $(NAME)

%.o : %.c
	$(CC) $(CFLAGS) $(INC) -c $< -o $@

clean :
	rm -f $(OBJ)
	-C $(LIBFT_DIR) clean
	-C $(PRINTF_DIR) clean

fclean : clean
	rm -f $(NAME)
	-C $(LIBFT_DIR) fclean
	-C $(PRINTF_DIR) fclean

re : fclean all

.PHONY: all clean fclean re
