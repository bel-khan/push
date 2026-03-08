NAME = push_swap

CC = cc
CFLAGS = -Wall -Wextra -Werror -I include

SRCS = \
	main.c \
	chunk_back.c \
	chunk_sort.c \
	create_stack.c \
	new_node.c \
	add_back.c \
	add_front.c \
	free_stack.c \
	free_split.c \
	ft_split.c \
	ft_atoi.c \
	ft_strlen.c \
	ft_strdup.c \
	ft_linking_array.c \
	ft_parsing.c \
	ft_checkers_integer.c \
	ft_duplicated.c \
	ft_indexing.c \
	last_int_array.c \
	number_of_strings.c \
	push.c \
	rotate.c \
	swap.c \
	short_sort.c \
	check_validet.c \
	stack_size.c \
	ft_arg_lenght.c

OBJS = $(SRCS:.c=.o)

RM = rm -f

all: $(NAME)

$(NAME): $(OBJS)
	$(CC) $(CFLAGS) $(OBJS) -o $(NAME)

%.o: %.c
	$(CC) $(CFLAGS) -c $< -o $@

clean:
	$(RM) $(OBJS)

fclean: clean
	$(RM) $(NAME)

re: fclean all

.PHONY: all clean fclean re