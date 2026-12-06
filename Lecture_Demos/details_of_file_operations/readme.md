Run `make` first to compile files.

Demo requires `perf`, which can be installed via `sudo apt install linux-tools-common`

To use `perf` to count average number of cycles spent in $$user$$ mode across 100 executions:
`$perf stat -e cycles:u -r 100 ./syscall.run`

To use `perf` to count average number of cycles spent in $$kernel$$ mode across 100 executions:
`$perf stat -e cycles:k -r 100 ./syscall.run`
