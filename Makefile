NAME = push_swap

CC = cc
CFLAGS = -Wall -Wextra -Werror

SRCS = main.c \
       index_stack.c \
       utils/stack_utils.c \
       utils/disorder.c \
       utils/strategy.c \
       parsing/parse_args.c \
       parsing/validate_args.c \
       parsing/parse_flags.c \
       sorting/simple_sort.c \
       sorting/medium_sort.c \
       operations/swap.c \
       operations/rotate.c \
       operations/reverse_rotate.c \
       operations/push.c

OBJS = $(SRCS:.c=.o)

all: $(NAME)

$(NAME): $(OBJS)
	$(CC) $(CFLAGS) $(OBJS) -o $(NAME)

clean:
	rm -f $(OBJS)

fclean: clean
	rm -f $(NAME)

re: fclean all

.PHONY: all clean fclean re
