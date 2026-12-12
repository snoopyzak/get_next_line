# get_next_line

![Language](https://img.shields.io/badge/language-C-blue)
![School](https://img.shields.io/badge/1337-42%20Network-black)

A function that reads a file descriptor one line at a time, however long the line is.

## Overview

```c
char *get_next_line(int fd);
```

Each call returns the next line from `fd`, including its trailing `\n`, or `NULL` at end of file or on error. Reads happen in chunks of `BUFFER_SIZE` bytes. Leftover bytes are kept in a `static` buffer between calls, so the function works with any buffer size, from 1 to very large.

The **bonus** version keeps a separate buffer for each file descriptor, so you can read from several files at once, alternating between them.

## Files

| File | Purpose |
| --- | --- |
| `get_next_line.c` / `get_next_line_utils.c` | mandatory version (one fd) |
| `get_next_line_bonus.c` / `get_next_line_utils_bonus.c` | multi-fd version |
| `tests/` | a small example program and sample input |

## Usage

```bash
cd tests
cc -Wall -Wextra -Werror -D BUFFER_SIZE=42 \
   main.c ../get_next_line_bonus.c ../get_next_line_utils_bonus.c -I.. -o gnl
./gnl
```

## What I learned

- `static` variables and how they keep state across function calls
- Buffered I/O with `read(2)` and correct handling of partial reads and EOF
- Avoiding memory leaks when a line is spread across many reads
