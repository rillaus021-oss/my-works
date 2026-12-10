NAME = push_swap
CC = cc
CFLAGS = -Wall -Wextra -Werror

CORE = options.c parsing.c create_stack.c stack_utils.c push_swap_utils.c
SOURCES = main.c $(CORE) swap.c push.c rotate.c reverse_rotate.c \
          simple.c medium.c complex.c adaptive.c bench.c
OBJECTS = $(SOURCES:.c=.o)
INSPECT = tests/inspect
UNIT = tests/unit

all: $(NAME)

$(NAME): $(OBJECTS)
	$(CC) $(CFLAGS) $(OBJECTS) -o $(NAME)

%.o: %.c push_swap.h
	$(CC) $(CFLAGS) -c $< -o $@

$(INSPECT): tests/inspect.c $(CORE) push_swap.h
	$(CC) $(CFLAGS) -I. tests/inspect.c $(CORE) -o $(INSPECT)

$(UNIT): tests/unit.c $(CORE) push_swap.h
	$(CC) $(CFLAGS) -I. tests/unit.c $(CORE) -o $(UNIT)

inspect: $(INSPECT)

unit: $(UNIT)
	./$(UNIT)

test: $(NAME) $(INSPECT) $(UNIT)
	python3 tests/test_foundations.py

clean:
	rm -f $(OBJECTS)

fclean: clean
	rm -f $(NAME) $(INSPECT) $(UNIT)

re: fclean
	$(MAKE) all

.PHONY: all inspect unit test clean fclean re
