This demo requires `perf`, which is too tedious to set up in WSL2.

As a summary, comparing `read()` and `fread()`'s number of cycles run on the processor as user / kernel:
```
       | read()            | fread()        |
---------------------------------------------
user   | 1,653,032 cycles  | 441,855 cycles |
---------------------------------------------
kernel | 21,037,106 cycles | 940,111 cycles |
```
