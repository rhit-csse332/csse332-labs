#include <stdio.h>
#include <unistd.h>
#include <assert.h>
#include <fcntl.h>
#include <sys/types.h>

// To look at the compiled assembly of this c file, run
// $gcc -S file.c -o file.s

// To look at the assembled machine code of this c file, run
// $gcc -c file.c -o file.o

// To look at all the syscalls run by this program, run
// $gcc file.c -o file.run
// $strace ./file.run

int main(int argc, char *argv[]) {
  int fd = openat(AT_FDCWD, "file.txt", O_WRONLY|O_CREAT|O_TRUNC,  S_IRWXU);
  int rc = write(fd, "hello world\n", 13);
  close(fd);
  return 0;
}
