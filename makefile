CC = gcc
CFLAGS = -Wall -Wextra -std=c11

all: Task1 Task2

Task1: Task1.c
	$(CC) $(CFLAGS) Task1.c -o Task1

Task2: Task2.c
	$(CC) $(CFLAGS) Task2.c -o Task2

clean:
	rm -f Task1 Task2
