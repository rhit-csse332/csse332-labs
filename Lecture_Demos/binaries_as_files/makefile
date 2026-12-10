all: 0_hello 1_write_text 2_write_binary 3_read_binary

.PHONY: all clean

0_hello: 0_hello.c
	gcc -g -o 0_hello 0_hello.c

1_write_text: 1_write_text.c
	gcc -g -o 1_write_text 1_write_text.c

2_write_binary: 2_write_binary.c
	gcc -g -o 2_write_binary 2_write_binary.c

3_read_binary: 3_read_binary.c
	gcc -g -o 3_read_binary 3_read_binary.c

clean:
	rm -rf 0_hello 1_write_text 2_write_binary 3_read_binary binary_output.bin text_output.txt 0_hello.s 0_hello.o
