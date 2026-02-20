# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: gbenaroc <gbenaroc@student.42.fr>          +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2026/02/10 12:30:21 by gbenaroc          #+#    #+#              #
#    Updated: 2026/02/16 12:05:22 by gbenaroc         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

NAME		=	fractol


MLX_DIR		=	./minilibx-linux
MLX			=	$(MLX_DIR)/libmlx_Linux.a

LIBFT_DIR	=	./libft
LIBFT		=	$(LIBFT_DIR)/libft.a

INCLUDES    =   -I./src -I$(MLX_DIR) -I./libft

SRCS		=	./src/main.c \
				./src/utils.c \
				./src/render.c \
				./src/events.c \
				./src/ft_atod.c 				

OBJS		=	$(SRCS:.c=.o)				

CC			=	cc
CFLAGS		=	-g -Wall -Wextra -Werror $(INCLUDES)
MLX_FLAGS   =   -L$(MLX_DIR) -lmlx_Linux -L/usr/lib -lXext -lX11 -lm -lz

RM			=	rm -f

all:		$(NAME)

$(MLX):
			make -C $(MLX_DIR)

$(LIBFT):
			make -C $(LIBFT_DIR)

$(NAME):	$(LIBFT) $(MLX) $(OBJS)
			$(CC) $(CFLAGS) $(OBJS) -L$(LIBFT_DIR) -lft $(MLX_FLAGS) -o $(NAME)

%.o:		%.c
			$(CC) $(CFLAGS) -I/usr/include -Iminilibx-linux -O3 -c $< -o $@

clean:
			@make -C $(MLX_DIR) clean
			@make -C $(LIBFT_DIR) clean
			$(RM) $(OBJS)

fclean:		clean
			@make -C $(LIBFT_DIR) fclean
			$(RM) $(NAME)

re:			fclean all

.PHONY:	all clean fclean re

