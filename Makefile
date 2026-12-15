# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: esiaudea <esiaudea@student.42.fr>          +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2026/12/08 14:41:51 by esiaudea          #+#    #+#              #
#    Updated: 2026/12/14 14:15:57 by esiaudea         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

NAME = push_swap

CC = cc
CFLAGS = -Wall -Wextra -Werror

LIBFT_DIR = libft
LIBFT = $(LIBFT_DIR)/libft.a

PRINTF_DIR = ft_printf
PRINTF = $(PRINTF_DIR)/libftprintf.a

WITH_LIBS = $(filter all,$(MAKECMDGOALS))

SRCS = push_swap.c \
       parsing.c \
       stack.c \
       disorder.c \
       sort_simple.c \
       sort_medium.c \
	   sort_medium2.c \
	   sort_medium3.c \
	   sort_medium3bis.c \
       sort_complex.c \
	   sort_complex2.c \
	   sort_utils.c \
	   sort_utils2.c \
	   sort_utils3.c \
       swap.c \
       push.c \
       rotate.c \
       reverse_rotate.c \
       put_operation.c \
	   bench.c

OBJS = $(SRCS:.c=.o)

ifeq ($(filter clean fclean re,$(MAKECMDGOALS)),)
all: $(NAME)
else
all:
endif

$(NAME): $(OBJS) $(LIBFT) $(PRINTF)
	$(CC) $(CFLAGS) $(OBJS) $(LIBFT) $(PRINTF) -o $(NAME)

$(LIBFT):
	$(MAKE) -C $(LIBFT_DIR)

$(PRINTF):
	$(MAKE) -C $(PRINTF_DIR)

%.o: %.c push_swap.h $(LIBFT_DIR)/libft.h $(PRINTF_DIR)/ft_printf.h
	$(CC) $(CFLAGS) -c $< -o $@

clean:
	rm -f $(OBJS)
ifneq ($(WITH_LIBS),)
	$(MAKE) -C $(LIBFT_DIR) clean
	$(MAKE) -C $(PRINTF_DIR) clean
endif

fclean:
	rm -f $(OBJS) $(NAME)
ifneq ($(WITH_LIBS),)
	$(MAKE) -C $(LIBFT_DIR) fclean
	$(MAKE) -C $(PRINTF_DIR) fclean
endif

re: fclean
	$(MAKE) $(NAME)

.PHONY: all clean fclean re