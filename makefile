NAME = push_swap

CC = cc
CFLAGS = -Wall -Wextra -Werror

SRC = \
	main.c \
	init.c \
	helpers.c \
	ops/push.c \
	ops/rev_rot.c \
	ops/rot.c \
	ops/swap.c \
	sort/algo.c \
	sort/costs.c \
	sort/fin_rot.c\
	sort/index.c \
	sort/move.c \
	sort/position.c

OBJ = $(SRC:.c=.o)

all: $(NAME)

$(NAME): $(OBJ)
	$(CC) $(CFLAGS) $(OBJ) -o $(NAME)

%.o: %.c
	$(CC) $(CFLAGS) -I . -c $< -o $@

clean:
	rm -f $(OBJ)

fclean: clean
	rm -f $(NAME)

re: fclean all

.PHONY: all clean fclean re