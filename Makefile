CC=gcc
CFLAGS=-O0 -g -Wall
all: main
main: main.c
	$(CC) $(CFLAGS) -o main main.c
clean:
	rm -f main
