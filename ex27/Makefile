# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: chachait <chachait@student.42.fr>          +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2025/08/25 13:36:42 by chachait          #+#    #+#              #
#    Updated: 2025/08/25 15:14:08 by chachait         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

NAME := ft_display_file
CC := cc
CFLAGS := -Wall -Wextra -Werror

SRCS = main.c ft_valid.c ft_read.c
PREFIX := srcs
SRCS_DIR = $(SRCS:%.c=$(PREFIX)/%.c)

OBJS = $(SRCS_DIR:%.c=%.o)
INCL_DIR = includes

all : $(NAME)

$(NAME) : $(OBJS) $(INCL_DIR) Makefile
	$(CC) $(CFLAGS) -I$(INCL_DIR) $(OBJS) -o $@

$(OBJS) : %.o : %.c
	$(CC) $(CFLAGS) -I$(INCL_DIR) -c $< -o $@

clean :
	rm -f $(OBJS)

fclean : clean
	rm -f $(NAME)

re : fclean all

.PHONY : all clean fclean re