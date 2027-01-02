NAME	= push_swap
CC		= cc
CFLAGS	= -Wall -Wextra -Werror
SRCS	= main.c parse.c stack.c utils.c complex_sort.c ops_rotate.c ops_rotate_both.c ops_swap_push.c stack_utils.c selction_sort.c chunk_sort.c chunk_sort_utils.c ops_count.c options.c bench.c adaptive.c disorder.c sort_small_num.c
OBJS	= $(SRCS:.c=.o)
LIBFT	= libft/libft.a

all: $(NAME)

$(NAME): $(OBJS) $(LIBFT)
	$(CC) $(CFLAGS) $(OBJS) $(LIBFT) -o $(NAME)

$(LIBFT):
	make -C libft

clean:
	rm -f $(OBJS)
	make -C libft clean

fclean: clean
	rm -f $(NAME)
	make -C libft fclean

re: fclean all

.PHONY: all clean fclean re
