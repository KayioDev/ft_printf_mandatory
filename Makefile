# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: klima-do <klima-do@student.42.fr>          +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2025/08/14 21:35:31 by klima-do          #+#    #+#              #
#    Updated: 2025/08/14 23:16:32 by klima-do         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #


NAME    := libftprintf.a
CC      := cc
CFLAGS  := -Wall -Wextra -Werror
AR      := ar rcs
RM      := rm -f

# Edite a lista abaixo com os seus arquivos .c
SRC := \
	ft_printf.c \
	string/ft_putchar_pf.c \
	string/ft_putstr_pf.c \
	num/ft_putptr_pf.c \
	num/ft_putnbr_pf.c \
	num/ft_putuint_pf.c \
	num/ft_puthex_pf.c
OBJ := $(SRC:.c=.o)

# Se o header estiver na raiz:
INCLUDES := -I.

# --- regras principais ---
all: $(NAME)

$(NAME): $(OBJ)
	$(AR) $(NAME) $(OBJ)

%.o: %.c ft_printf.h
	$(CC) $(CFLAGS) $(INCLUDES) -c $< -o $@

clean:
	$(RM) $(OBJ)

fclean: clean
	$(RM) $(NAME)

re: fclean all