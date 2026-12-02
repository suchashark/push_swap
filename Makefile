NAME = push_swap

SRC = core/operations/operations.c \
	core/operations/push.c\
	core/operations/swap.c\
	core/operations/rotate.c\
	core/operations/reverse_rotate.c\
	core/stack/stack_clear.c\
	core/stack/stack_init.c\
	core/stack/stack_push_back.c\
	core/stack/stack_contains.c\
	core/parser/parse_args.c\
	core/parser/parse_int.c\
	core/parser/parse_string.c\
	sort/algo_medium.c\
	sort/index.c\
	sort/compute_disorder.c\
	sort/is_sorted.c\
	push_swap.c 


OBJ = $(SRC:.c=.o)

PRINTF_DIR = ft_printf
PRINTF = $(PRINTF_DIR)/libftprintf.a

CC = cc
CFLAGS = -Wall -Wextra -Werror -I$(PRINTF_DIR)

all: $(NAME)

$(NAME): $(OBJ) $(PRINTF)
	$(CC) $(CFLAGS) $(OBJ) $(PRINTF) -o $(NAME)

$(PRINTF):
	$(MAKE) -C $(PRINTF_DIR)

clean:
	rm -f $(OBJ)
	$(MAKE) -C $(PRINTF_DIR) clean

fclean: clean
	rm -f $(NAME)
	$(MAKE) -C $(PRINTF_DIR) fclean

re: fclean all

.PHONY: all clean fclean re
