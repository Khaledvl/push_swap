NAME	= push_swap
CC		= cc
CFLAGS	= -Wall -Wextra -Werror
SRCS	=   chunk_sort_utils.c chunk_sort.c ops_rotate.c ops_rotate_both.c ops_swap_push.c selction_sort.c stack_utils.c sort_small_num.c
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
