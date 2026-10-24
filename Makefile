CC = gcc
CFLAGS = -std=c11 -Wall -Wextra -Iinclude

SOURCES = src/main.c src/sorting.c src/recursion.c \
          src/heap.c src/tree.c src/hashing.c src/graph.c

all:
	$(CC) $(CFLAGS) $(SOURCES) -o dsa.exe

run: all
	./dsa.exe

clean:
	rm -f dsa.exe