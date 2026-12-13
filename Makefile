CC=gcc
CFLAGS=-Wall -Wextra -pedantic -g
SRCS=src/parser.c src/lexer.c src/vm.c src/utils.c
OBJS=$(SRCS:.c=.o)
EXEC=kebab-case-recursive-descent-parser-vm

all: $(OBJS)
	$(CC) $(CFLAGS) -o $(EXEC) $(OBJS)

%.o: %.c
	$(CC) $(CFLAGS) -c $< -o $@

check: all
	./$(EXEC) -t

integration: all
	./$(EXEC) -i

test-integration: all
	./$(EXEC) -i

clean:
	rm -f $(OBJS) $(EXEC)
