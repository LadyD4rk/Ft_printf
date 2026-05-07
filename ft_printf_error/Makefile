# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: jobraga- <jobraga-@student.42.fr>          +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2025/04/23 18:16:28 by jobraga           #+#    #+#              #
#    Updated: 2025/08/10 21:44:28 by jobraga-         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

CC = cc
CFLAGS = -Wall -Werror -Wextra
NAME = libftprintf_error.a
OBJ_DIR = Obj

SRC = ft_putchar_error.c ft_putstr_error.c ft_putnbr_error.c ft_putnbr_hexa_error.c \
	ft_add_error.c ft_printf_error.c

OBJ = $(addprefix $(OBJ_DIR)/, $(SRC:.c=.o))

all: $(NAME)

$(NAME): $(OBJ) 
		@echo "CRIOU ISSO $(NAME)"
		@ar rcs $@ $^

$(OBJ_DIR)/%.o: %.c | $(OBJ_DIR)
		$(CC) $(CFLAGS) -c $< -o $@

$(OBJ_DIR):
		@mkdir -p $(OBJ_DIR)

clean:
		@echo "Remooooving $(OBJ)"
		@rm -rf $(OBJ_DIR)

fclean: clean
		@echo "Tira Tira ISSO $(NAME)"
		@rm -f $(NAME)

re: fclean all

.PHONY: re fclean clean all
