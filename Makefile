# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: filigome <filigome@student.42lisboa.com    +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2026/12/14 18:37:07 by filigome          #+#    #+#              #
#    Updated: 2026/12/19 21:06:44 by filigome         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

NAME	= push_swap
CC		= cc
FLAGS	= -Wall -Wextra -Werror
RM		= rm -f

PRINTF_DIR = printf
PRINTF = $(PRINTF_DIR)/libftprintf.a

INCLUDES = -I $(PRINTF_DIR)

SRCS	=	atoi_list.c \
			isduplicate.c \
			isflag.c \
			isnum.c \
			main.c \
			makelist.c \
			parse.c \
			disorder.c \
			bench.c \
			sortstack.c \
			normalize.c \
			simple.c \
			medium.c \
			complex.c \
			operations.c \

OBJS = $(SRCS:.c=.o)

all: $(NAME)

$(NAME): $(PRINTF) $(OBJS)
	$(CC) $(FLAGS) $(OBJS) $(PRINTF) -o $(NAME)

$(PRINTF):
	$(MAKE) -C $(PRINTF_DIR)

%.o: %.c
	$(CC) $(FLAGS) $(INCLUDES) -c $< -o $@

clean:
	$(RM) $(OBJS)
	$(MAKE) -C $(PRINTF_DIR) clean

fclean: clean
	$(RM) $(NAME)
	$(MAKE) -C $(PRINTF_DIR) fclean

re: fclean all
	$(MAKE) all

.PHONY: all clean fclean re