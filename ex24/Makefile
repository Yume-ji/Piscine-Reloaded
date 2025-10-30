# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: chachait <chachait@student.42.fr>          +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2025/08/24 17:32:32 by chachait          #+#    #+#              #
#    Updated: 2025/08/25 15:18:08 by chachait         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

NAME := libft.a
CC = cc
CFLAGS = -Wall -Wextra -Werror

SRCS := ft_putchar.c ft_putstr.c ft_strcmp.c ft_strlen.c ft_swap.c
PREFIX := srcs
SRCS_DIR = $(SRCS:%.c=$(PREFIX)/%.c)

OBJS = $(SRCS_DIR:%.c=%.o)
INCL_DIR = includes

all : $(NAME)

$(NAME) : $(OBJS) $(INCL_DIR) Makefile
	ar rcs $(NAME) $(OBJS)

$(OBJS) : %.o : %.c
	$(CC) $(CFLAGS) -I$(INCL_DIR) -c $< -o $@

clean :
	rm -f $(OBJS)

fclean : clean
	rm -f $(NAME)

re : fclean all

.PHONY : all clean fclean re