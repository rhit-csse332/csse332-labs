all: illusionist referee file system_vs_function

.PHONY: all clean

illusionist: illusionist.c
	gcc -o illusionist illusionist.c -fno-stack-protector

referee: referee.c
	gcc -o referee referee.c

file: file.c
	gcc -o file file.c

system_vs_function: system_vs_function.c
	gcc -o system_vs_function system_vs_function.c

clean:
	rm -rf glue illusionist referee file system_vs_function
