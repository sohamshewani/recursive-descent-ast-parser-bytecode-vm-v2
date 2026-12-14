CC=gcc
CFLAGS=-Wall -Wextra -std=c11
SRCS=src/main.c src/parser.c src/generator.c
OBJS=$(SRCS:.c=.o)
EXEC=recursive-descent-ast-parser-bytecode-vm

all: $(EXEC)

$(EXEC): $(OBJS)		echo 'Linking executable...'	gcc $(CFLAGS) -o $@ $^ -lm

%.o: %.c
	$(CC) $(CFLAGS) -c $< -o $@

unit_test: $(OBJS)		echo 'Running unit tests...'	./$(EXEC) -t

integration_test: $(OBJS)		echo 'Running integration tests...'	./$(EXEC) -i

.PHONY: clean

clean:			rm -f $(OBJS) $(EXEC)
