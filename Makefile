CC=gcc
CFLAGS=-Wall -Werror -std=c99

SRCS=$(wildcard src/*.c)
OBJS=$(SRCS:.c=.o)
EXEC=raft-state-machine

all: $(EXEC)

$(EXEC): $(OBJS)
	$(CC) $(CFLAGS) -o $@ $^ -lm

%.o: %.c %.h
	$(CC) $(CFLAGS) -c $< -o $@

check: all
	make -C tests check

integrate: all
	make -C tests integrate

clean:
	rm -f $(EXEC) $(OBJS)
	make -C tests clean
