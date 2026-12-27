NAME = push_swap
CC = cc
CFLAGS = -Wall -Wextra -Werror -I . -I libft
LIBFT = libft/libft.a

SRC = src/main.c src/parse/validate.c \
src/stack/storeInStack.c src/parse/parse.c \
src/moves/swap.c src/moves/push.c src/moves/rotate.c \
src/moves/reverse.c src/moves/record.c  src/stack/disorder.c

OBJ = $(SRC:.c=.o)

all : $(NAME)

$(NAME) : $(OBJ) $(LIBFT)
	$(CC) $(CFLAGS) $(OBJ) $(LIBFT) -o $(NAME)

$(LIBFT): 
	$(MAKE) -C libft

%.o : %.c
	$(CC) $(CFLAGS) -c $< -o $@

clean:
	rm -f $(OBJ)
	$(MAKE) -C libft clean

fclean: clean
	rm -f $(NAME)
	$(MAKE) -C libft fclean

re: fclean all

.PHONY: all clean fclean re
