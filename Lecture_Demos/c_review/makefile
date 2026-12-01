# simple makefile for code activities
targets:=pointers.run locations.run arithmetic.run casting.run

.PHONY: all clean

# os_type:=$(shell uname -s)
# ifeq ($(os_type), Darwin)
# 	CC=$(shell which gcc-15)
# endif
CFLAGS+=-ggdb -Wall -Werror

all: $(targets)

%.run: %.o
	$(CC) $(CFLAGS) -o $@ $^ $(LDFLAGS)

%.o: %.c
	$(CC) $(CFLAGS) -c $^

clean:
	rm -rf *.o *.run
