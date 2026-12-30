*This project has been created as part of the 42 curriculum by qjen.*

# get_next_line

## Description

`get_next_line` is a C function that returns one line at a time from a file descriptor. The goal of the project is to learn how static variables work, along with `read` and heap memory management.

```c
char	*get_next_line(int fd);
```

It returns the line, including its `\n` if there is one, or `NULL` when there is nothing left to read or an error occurs.

## Instructions

Compile the files together with your own `main.c`:

```sh
cc -Wall -Wextra -Werror -D BUFFER_SIZE=42 main.c get_next_line.c get_next_line_utils.c
```

`-D BUFFER_SIZE=n` is optional. The default value is 5.

Example:

```c
#include "get_next_line.h"
#include <stdio.h>

int	main(void)
{
	int		fd;
	char	*line;

	fd = open("file.txt", O_RDONLY);
	line = get_next_line(fd);
	while (line)
	{
		printf("%s", line);
		free(line);
		line = get_next_line(fd);
	}
	close(fd);
	return (0);
}
```

The caller must free each returned line.

## Algorithm

1. Start with `remain`, a static variable holding the text left over from the previous call.
2. If `remain` has no `\n`, read `BUFFER_SIZE` bytes at a time and join them to it, until a `\n` is found or the file ends.
3. Save everything after the `\n` in `remain` for the next call.
4. Cut the string after the `\n` and return it.

**Why this approach:** `read` often takes more than one line, so the extra text must be kept between calls. A static variable does this without a global variable. Reading stops at the first `\n`, so the function never reads the whole file before returning a line. The buffer is allocated on the heap because a large `BUFFER_SIZE` could overflow the stack.

**Limitation:** each read scans and copies the current line again, so very long lines are slow with a small `BUFFER_SIZE`.

## Resources

- [C documentation (DevDocs)](https://devdocs.io/c/)
- [Static Variables in C (GeeksforGeeks)](https://www.geeksforgeeks.org/c/static-variables-in-c/)
- Manual pages: `man read`, `man malloc`, `man free`

**AI usage:** AI was used to generate edge test cases, explain concepts, run a mock evaluation and help word this README.
