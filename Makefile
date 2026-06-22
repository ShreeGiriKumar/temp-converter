CC = gcc
CFLAGS = -Wall -Wextra -std=c11 -lm

all: converter

converter: main.c converter.c converter.h
	$(CC) $(CFLAGS) -o converter main.c converter.c

test: converter.c converter.h test_converter.c
	$(CC) $(CFLAGS) -o test_converter converter.c test_converter.c
	./test_converter

clean:
	rm -f converter test_converter
