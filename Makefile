# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: niebais <niebais@student.codam.nl>         +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2026/01/19 18:19:41 by niebais           #+#    #+#              #
#    Updated: 2026/01/19 18:23:02 by niebais          ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

NAME		= libftprintf.a
CC			= cc
CFLAGS		= -Wall -Werror -Wextra -ILibft
LIBFT_DIR	= libft
LIBFT		= $(LIBFT_DIR)/libft.a

SRC			= ft_printf.c \
			putptr.c \
			putstr.c \
			printnbr.c \
			printhex.c

OBJ			= $(SRC:.c=.o)

all:		$(NAME)

%.o: %.c
			$(CC) $(CFLAGS) -c $< -o $@

$(NAME):	$(LIBFT) $(OBJ)
			make -C $(LIBFT_DIR)
			cp $(LIBFT) $(NAME)
			ar rcs $(NAME) $(OBJ)

$(LIBFT):
			 -C $(LIBFT_DIR)
	
clean:
			rm -f $(OBJ) 
			$(MAKE) -C $(LIBFT_DIR) clean

fclean:		clean
			rm -f $(NAME)
			$(MAKE) -C $(LIBFT_DIR) fclean

re:			fclean all

.PHONY:		all clean fclean re
