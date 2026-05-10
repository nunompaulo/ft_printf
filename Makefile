# **************************************************************************** #
#                                                                              #
#                                                          :::      ::::::::   #
#   Makefile                                             :+:      :+:    :+:   #
#                                                      +:+ +:+         +:+     #
#   By: npaulo <npaulo@student.42porto.com>          +#+  +:+       +#+        #
#                                                  +#+#+#+#+#+   +#+           #
#   Created: 0026/04/21 14:25:44 by +#                  #+#    #+#             #
#   Updated: 2026/05/04 14:00:28 by npaulo             ###   ########.fr       #
#                                                                              #
# **************************************************************************** #

NAME		= libftprintf.a
# TEST		= teste
# MAIN		= main.c
SRCS		= ft_printf.c
FLAGS		= -Wall -Werror -Wextra
# FLAGS_TEST	= -g -v
LIBFT_DIR	= libft/
LIBFT		= $(LIBFT_DIR)libft.a
MAKEF		= make -C
MAKECLEAN	= make clean -C
MAKEFCLEAN	= make fclean -C
RM			= rm -f
AR			= ar rcs
CC			= cc
OBJS		= $(SRCS:.c=.o)
CP			= cp

all: $(NAME)

$(NAME): $(OBJS)
	$(MAKEF) $(LIBFT_DIR)
	$(CP) $(LIBFT) $(NAME)
	$(AR) $@ $^

%.o: %.c
	$(CC) $(FLAGS) -c $< -o $@

# test: $(NAME)
# 	$(CC) $(FLAGS) $(FLAGS_TEST) $(MAIN) $(NAME) -o $(TEST)

# bonus: $(NAME)

clean:
	$(RM) $(OBJS)
	$(MAKECLEAN) $(LIBFT_DIR)

fclean:	clean
	$(RM) $(NAME) $(TEST)
	$(MAKEFCLEAN) $(LIBFT_DIR)

re:	fclean all

.PHONY: all clean fclean re #  bonus test
