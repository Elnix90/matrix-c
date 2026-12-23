##
## EPITECH PROJECT, 2026
## Makefile
## File description:
## Makefile
##

# This will be the name of the compiled binary
NAME = matrix

MAIN = src/main.c

# Handles up to 3 depth levels for the src files.
# If you build a tree that goes beyond, simply add a layer
SOURCE = $(filter-out src/main.c, $(wildcard src/*.c src/*/*.c src/*/*/*.c))

SRC = $(MAIN) $(SOURCE)
OBJ = $(SRC:.c=.o)

TESTS = tests/wrap_malloc.c \
	$(wildcard tests/*_test.c)

UNIT_TESTS = unit_tests

# Compiled artifacts to be deleted on `make fclean`
VGCORE = vgcore.*
GCDO = *.gcno
GCDA = *.gcda
ECA = eca_lc eca_lb

CC = epiclang
CFLAGS = -Wall -Wextra -I include -I -g
LDLIBS = -lncurses

all: $(NAME)

$(NAME): $(OBJ)
	$(CC) $(CFLAGS) -o $(NAME) $(OBJ) $(LDLIBS)

clean:
	rm -f $(OBJ) $(VGCORE) $(UNIT_TESTS) $(GCDO) $(GCDA) $(ECA)
	./scripts/clean.sh

fclean: clean
	rm -f $(NAME)

format:
	./scripts/format.sh

re: fclean all

.PHONY: all clean fclean re format
