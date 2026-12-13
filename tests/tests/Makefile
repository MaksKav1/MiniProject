CC = clang
CFLAGS = -std=c99 -Wall -Wextra -Isrc
LDLIBS = -lm

.PHONY: all test clean

all: program

program: src/main.c src/arrays.c src/arrays.h
	$(CC) $(CFLAGS) src/main.c src/arrays.c -o program $(LDLIBS)

test_arrays: tests/test_arrays.c src/arrays.c src/arrays.h
	$(CC) $(CFLAGS) tests/test_arrays.c src/arrays.c -o test_arrays $(LDLIBS)

test: test_arrays
	./test_arrays

clean:
	rm -f program test_arrays
