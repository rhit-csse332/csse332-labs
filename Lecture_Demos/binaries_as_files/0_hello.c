#include <stdio.h>

void main(){
  // to compile as executable:         $gcc -g -o 0_hello 0_hello.c
  // to compile as assembly:           $gcc -S -o 0_hello.asm 0_hello.c
  // to view machine binary:           $objdump -d -S ./0_hello
  // to view the executable as binary: $gcc -c 0_hello.o && hexdump -C 0_hello.o 
  // to view the ELF:                  $readelf -h ./0_hello  
  printf("Hello, world!\n");
}
