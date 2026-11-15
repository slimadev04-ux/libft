# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: sabrinalima <sabrinalima@student.42.fr>    +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2026/10/06 12:21:32 by sabrinalima       #+#    #+#              #
#    Updated: 2026/11/11 13:00:44 by sabrinalima      ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

NAME = libft.a
CC = gcc
CFLAGS = -Wall -Werror -Wextra -c
AR = ar rcs
SRC = ft_isalpha \
	ft_isdigit \
	ft_isalnum \
	ft_isascii \
	ft_isprint \
	ft_toupper \
	ft_tolower \
	ft_strlen \
	ft_memset \
	ft_bzero \
	ft_memcpy \
	ft_memmove \
	ft_strlcpy \
	ft_strlcat \
	ft_strchr \
	ft_strrchr \
	ft_strncmp \
	ft_memchr \
	ft_memcmp \
	ft_strnstr \
	ft_atoi \
	ft_calloc \
	ft_strdup \
	ft_substr \
	ft_strjoin

SRCS = $(addsuffix .c, $(SRC))
BONUS_SRCS = $(addsuffix .c, $(BONUS_SRC))

all: $(NAME)

$(NAME): $(SRCS:.c=.o)
	$(AR) $(NAME) $(SRCS:.c=.o)

%.o: %.c
	$(CC) $(CFLAGS) $< -o $@

clean:
	rm -f $(SRCS:.c=.o) $(BONUS_SRCS:.c=.o)

fclean: clean
	rm -f $(NAME)

re: fclean all

.PHONY: all clean fclean re