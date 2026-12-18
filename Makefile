CC = gcc
CFLAGS = -Wall -Wextra -std=c99
SRCS = src/main.c
OBJS = $(SRCS:.c=.o)
EXEC = recursive-descent-ast-vm

all: $(EXEC)

$(EXEC): $(OBJS)
	$(CC) $(CFLAGS) -o $@ $^ -lm

%.o: %.c
	$(CC) $(CFLAGS) -c $< -o $@

clean:
	rm -f $(OBJS) $(EXEC)
