# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: ekariavk <marvin@42.fr>                    +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2026/10/08 13:18:49 by ekariavk          #+#    #+#              #
#    Updated: 2026/10/08 13:18:54 by ekariavk         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #


NAME    = libftprintf.a
CC      = cc 
CFLAGS  = -Wall -Wextra -Werror -MMD -MP
AR = ar rcs
RM = rm -f

OBJ     = $(SRCS:.c=.o)
DEP     = $(SRCS:.c=.d)

SRCS    = ft_printf.c \
	ft_putchar_fd.c \
	ft_puthex.c \
	ft_putnbr_fd.c \
	ft_putptr_fd.c \
	ft_putstr_fd.c \
	ft_putunnbr_fd.c \
	ft_strlen.c 


all: $(NAME)

$(NAME): $(OBJ)
	$(AR) $(NAME) $(OBJ)

clean:
	$(RM) $(OBJ)
	$(RM) $(DEP)

fclean: clean
	$(RM) $(NAME)

re: fclean all

.PHONY: all clean fclean re
-include $(DEP)
