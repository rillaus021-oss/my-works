*This project has been created as part of the 42 curriculum by scahamad.*

# get_next_line

## Description

`get_next_line` reads a file descriptor and returns one line on each call.
The returned string includes its terminating newline when present. The
function returns `NULL` at the end of the file or on error. The caller must
free each non-NULL line.

This implementation covers the mandatory part. It uses a single static
pointer to retain characters already read but not yet returned. The buffer
size is configurable at compilation time and defaults to 42 bytes.

## Instructions

Compile the two source files together with your own test program:

```sh
cc -Wall -Wextra -Werror -D BUFFER_SIZE=42 \
    get_next_line.c get_next_line_utils.c main.c -o gnl
./gnl
```

Include `get_next_line.h` in the test program. Replace `42` with another
positive buffer size, or omit `-D BUFFER_SIZE=42` to use the default.
The project is a function, not a standalone executable; a test `main.c`
is not part of the submission.

Check the coding style with:

```sh
norminette get_next_line.c get_next_line_utils.c get_next_line.h
```

## Resources

- The 42 get_next_line subject and the 42 Norm.
- `man 2 read`, `man 3 malloc`, `man 3 free`.

### Algorithm and justification

A static pointer stores the unread portion between calls. If it does not
already contain a newline, a temporary heap-allocated buffer is used to read
chunks of `BUFFER_SIZE` bytes. Each chunk is appended to the accumulated
string, and the previous allocation is freed. Reading stops at a newline,
end of file, or error. The first line is copied into its own allocation; the
remaining characters are copied back into the static state. An empty remainder
is represented by `NULL`, and the remainder helper returns a separate success
status so allocation failure cannot be confused with an empty remainder.

This approach reuses the string operations learned in Libft and keeps the
responsibilities of the helpers separate. It is straightforward to understand
and supports lines longer than the read buffer. Repeated concatenation can
have quadratic cost for very long lines with small buffers; it is not intended
as an optimized streaming implementation.

### AI use

AI was used as a tutor to explain `read`, static storage and create test cases.