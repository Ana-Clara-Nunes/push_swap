# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: anunes-o <anunes-o@student.42sp.org.br>    +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2025/11/17 12:12:17 by anunes-o          #+#    #+#              #
#    Updated: 2025/12/22 11:59:45 by anunes-o         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

#Variables
NAME = push_swap

CC = cc
CFLAGS = -Wall -Wextra -Werror

LIBFT_PATH = ./libft
LIBFT_ARCHIVE = $(LIBFT_PATH)/libft.a

SRCS = validations.c main.c list_utils.c ops_utils.c ops_a.c ops_b.c ops_all.c radix.c sorts.c
OBJS= $(SRCS:.c=.o)

# Rules
all: $(LIBFT_ARCHIVE) $(NAME)

$(NAME): $(OBJS) | $(LIBFT_ARCHIVE)
	$(CC) $(CFLAGS) -o $(NAME) $(OBJS) -L$(LIBFT_PATH) -lft

$(LIBFT_ARCHIVE): 
	$(MAKE) -C $(LIBFT_PATH)

clean:
	rm -f $(OBJS)
	$(MAKE) -C $(LIBFT_PATH)

fclean: clean
	rm -f $(NAME)
	$(MAKE) -C $(LIBFT_PATH)

re: fclean all

.PHONY: all clean fclean re