# **************************************************************************** #
#                                                                              #
#                                                          :::      ::::::::   #
#   Makefile                                             :+:      :+:    :+:   #
#                                                      +:+ +:+         +:+     #
#   By: npaulo <npaulo@student.42porto.com>          +#+  +:+       +#+        #
#                                                  +#+#+#+#+#+   +#+           #
#   Created: 0026/04/21 14:25:44 by #+#                 #+#    #+#             #
#   Updated: 2026/05/04 12:16:17 by npaulo             ###   ########.fr       #
#                                                                              #
# **************************************************************************** #

NAME		= libft.a
# TEST		= teste
# MAIN		= main/maint.c
SRCS		= ft_atoi.c \
			  ft_bzero.c \
			  ft_calloc.c \
			  ft_isalnum.c \
		  	  ft_isalpha.c \
			  ft_isascii.c \
			  ft_isdigit.c \
			  ft_isprint.c \
			  ft_itoa.c \
			  ft_lstadd_back.c \
			  ft_lstadd_front.c \
			  ft_lstclear.c \
			  ft_lstdelone.c \
			  ft_lstiter.c \
			  ft_lstlast.c \
			  ft_lstmap.c \
			  ft_lstnew.c \
			  ft_lstsize.c \
			  ft_memchr.c \
			  ft_memcmp.c \
			  ft_memcpy.c \
			  ft_memmove.c \
			  ft_memset.c \
			  ft_putchar_fd.c \
			  ft_putendl_fd.c \
			  ft_putnbr_base_fd.c \
			  ft_putunbr_base_fd.c \
			  ft_putnbr_fd.c \
			  ft_putstr_fd.c \
			  ft_split.c \
			  ft_strchr.c \
			  ft_strdup.c \
			  ft_striteri.c \
			  ft_strjoin.c \
			  ft_strlcat.c \
			  ft_strlcpy.c \
			  ft_strlen.c \
			  ft_strmapi.c \
		  	  ft_strncmp.c \
		  	  ft_strnstr.c \
			  ft_strrchr.c \
			  ft_strtrim.c \
			  ft_substr.c \
			  ft_tolower.c \
			  ft_toupper.c
FLAGS		= -Wall -Werror -Wextra
# FLAGS_TEST	= -L. -lft -ldl -lbsd -g -v
# FLAGS_C99	= -std=c99 # -std=gnu99
RM			= rm -f
AR			= ar rcs
CC			= cc
OBJS		= $(SRCS:.c=.o)

all: $(NAME)

$(NAME): $(OBJS)
	$(AR) $@ $^

%.o: %.c
	$(CC) $(FLAGS) -c $< -o $@

# test: $(NAME)
#	$(CC) $(FLAGS) $(FLAGS_TEST) $(MAIN) $(NAME) -o $(TEST)

bonus: $(NAME)

clean:
	$(RM) $(OBJS)

fclean:	clean
	$(RM) $(NAME) $(TEST)

re:	fclean all

.PHONY: all clean fclean re bonus test
