# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: jobraga- <jobraga-@student.42lisboa.com    +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2025/04/23 18:16:28 by jobraga           #+#    #+#              #
#    Updated: 2026/05/07 02:44:38 by jobraga-         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

CC = cc
CFLAGS = -Wall -Werror -Wextra
NAME = libftprintf.a
OBJ_DIR = Obj

SRC = ft_putchar.c ft_putstr.c ft_putnbr.c ft_putnbr_hexa.c ft_add.c ft_printf.c

OBJ = $(addprefix $(OBJ_DIR)/, $(SRC:.c=.o))

all: $(NAME)

$(NAME): $(OBJ) 
		@echo "Created $(NAME)"
		@ar rcs $@ $^

$(OBJ_DIR)/%.o: %.c | $(OBJ_DIR)
		$(CC) $(CFLAGS) -c $< -o $@

$(OBJ_DIR):
		@mkdir -p $(OBJ_DIR)

clean:
		@echo "Remooooving $(OBJ)"
		@rm -rf $(OBJ_DIR)

fclean: clean
		@echo "Clean $(NAME)"
		@rm -f $(NAME)

re: fclean all

.PHONY: re fclean clean all
