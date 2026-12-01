*This project has been created as part of the 42 curriculum by qjen*
# Libft
## Description
Libft is a collection of functions that useful in my own reimplementation of common C standard library functions, plus extra utilities. This project consists of 43 functions.

## Instructions

### 1. Build the library
Run this in the Libft folder:
```
make
```
This compiles all 43 functions into object files and creates the static library `libft.a`.

Other Makefile rules:

| Rule | What it does |
|---|---|
| `make clean` | Removes the object files (`.o`) |
| `make fclean` | Removes the object files and `libft.a` |
| `make re` | Runs `fclean`, then `make` again |

### 2. Use it in your program
Add this line at the top of your source file:
```c
#include "libft.h"
```

### 3. Compile and link
Compile your program and link it with `libft.a`. The library goes after the source file:
```
cc -Wall -Wextra -Werror main.c libft.a
```
If `main.c` is not in the same folder as `libft.h`, tell the compiler where the header is:
```
cc -Wall -Wextra -Werror -I<path_to_libft> main.c <path_to_libft>/libft.a
```
### 4. Run
```
./a.out
```
## Resources
### References
- `man` pages in the terminal (e.g. `man strlcpy`) for the behavior of each standard function.
- [DevDocs C documentation](https://devdocs.io/c/) for the C language and standard library.

### AI usage
Claude was used to test my functions with edge cases and to point out which cases failed. It did not write the function implementations. All code in this project was written and debugged by me. Claude was also used with the README wording.
## Additional Description
Libft is my own implementation of common C standard library functions, plus extra utility functions for strings, memory, file output, and linked lists. It contains 43 functions in total.
```c
#ifndef LIBFT_H
# define LIBFT_H

# include <stddef.h>

typedef struct s_list
{
	void			*content;
	struct s_list	*next;
}					t_list;

int				ft_isalpha(int c);
int				ft_isdigit(int c);
int				ft_isalnum(int c);
int				ft_isascii(int c);
int				ft_isprint(int c);
size_t			ft_strlen(const char *s);
void			ft_bzero(void *s, size_t n);
void			*ft_memcpy(void *dest, const void *src, size_t n);
void			*ft_memset(void *s, int c, size_t n);
void			*ft_memmove(void *dest, const void *src, size_t n);
size_t			ft_strlcpy(char *dst, const char *src, size_t dsize);
size_t			ft_strlcat(char *dst, const char *src, size_t dsize);
int				ft_toupper(int c);
int				ft_tolower(int c);
char			*ft_strchr(const char *s, int c);
char			*ft_strrchr(const char *s, int c);
int				ft_strncmp(const char s1[], const char s2[], size_t n);
void			*ft_memchr(const void *s, int c, size_t n);
int				ft_memcmp(const void *s1, const void *s2, size_t n);
char			*ft_strnstr(const char *big, const char *little, size_t len);
int				ft_atoi(const char *nptr);
void			*ft_calloc(size_t n, size_t size);
char			*ft_strdup(const char *s);
char			*ft_substr(char const *s, unsigned int start, size_t len);
char			*ft_strjoin(char const *s1, char const *s2);
char			*ft_strtrim(char const *s1, char const *set);
char			**ft_split(char const *s, char c);
char			*ft_itoa(int n);
char			*ft_strmapi(char const *s, char (*f)(unsigned int, char));
void			ft_striteri(char *s, void (*f)(unsigned int, char *));
void			ft_putchar_fd(char c, int fd);
void			ft_putstr_fd(char *s, int fd);
void			ft_putendl_fd(char *s, int fd);
void			ft_putnbr_fd(int n, int fd);
t_list			*ft_lstnew(void *content);
void			ft_lstadd_front(t_list **lst, t_list *new);
unsigned int	ft_lstsize(t_list *lst);
t_list			*ft_lstlast(t_list *lst);
void			ft_lstadd_back(t_list **lst, t_list *new);
void			ft_lstdelone(t_list *lst, void (*del)(void *));
void			ft_lstclear(t_list **lst, void (*del)(void *));
void			ft_lstiter(t_list *lst, void (*f)(void *));
t_list			*ft_lstmap(t_list *lst, void *(*f)(void *),
					void (*del)(void *));

#endif
```

## Function Reference

Legend: **Returns** = return value, **UB** = undefined behavior.

### Character checks (`<ctype>`-like)

| Function | Description |
|---|---|
| `int ft_isalpha(int c)` | Checks if `c` is an alphabetic character.<br>**Returns:** 1 if true, 0 if not. |
| `int ft_isdigit(int c)` | Checks if `c` is a digit.<br>**Returns:** 1 if true, 0 if not. |
| `int ft_isalnum(int c)` | Checks if `c` is alphabetic or a digit.<br>**Returns:** 1 if true, 0 if not. |
| `int ft_isascii(int c)` | Checks if `c` is a 7-bit ASCII character.<br>**Returns:** 1 if true, 0 if not. |
| `int ft_isprint(int c)` | Checks if `c` is a printable character.<br>**Returns:** 1 if true, 0 if not. |
| `int ft_toupper(int c)` | Converts `c` to uppercase (C locale rules).<br>**Returns:** the uppercase character, or `c` unchanged. |
| `int ft_tolower(int c)` | Converts `c` to lowercase (C locale rules).<br>**Returns:** the lowercase character, or `c` unchanged. |

### Memory

| Function | Description |
|---|---|
| `void ft_bzero(void *s, size_t n)` | Sets `n` bytes starting at `s` to zero. |
| `void *ft_memset(void *s, int c, size_t n)` | Sets `n` bytes starting at `s` to `c`.<br>**Returns:** `s`. |
| `void *ft_memcpy(void *dest, const void *src, size_t n)` | Copies `n` bytes from `src` to `dest`. Memory areas **must not** overlap.<br>**Returns:** `dest`. |
| `void *ft_memmove(void *dest, const void *src, size_t n)` | Copies `n` bytes from `src` to `dest`. Memory areas **can** overlap.<br>**Returns:** `dest`. |
| `void *ft_memchr(const void *s, int c, size_t n)` | Searches the first `n` bytes of `s` for `c`.<br>**Returns:** pointer to the first match, or `NULL`.<br>**UB:** `s` is NULL. |
| `int ft_memcmp(const void *s1, const void *s2, size_t n)` | Compares the first `n` bytes of `s1` and `s2`.<br>**Returns:** positive if `s1` > `s2`, negative if `s1` < `s2`, 0 if equal.<br>**UB:** `s1` or `s2` is NULL. |
| `void *ft_calloc(size_t n, size_t size)` | Allocates `n * size` bytes, all set to zero.<br>If `n` or `size` is 0, returns a pointer that can be freed.<br>If `n * size` overflows, *(your description is cut off here, so finish this line)*.<br>**Returns:** pointer to the memory. |

### Strings: inspect and search

| Function | Description |
|---|---|
| `size_t ft_strlen(const char *s)` | Counts characters in `s`, excluding the null terminator.<br>**Returns:** the length.<br>**UB:** `s` is not null-terminated. |
| `char *ft_strchr(const char *s, int c)` | Finds the first `c` in `s`.<br>**Returns:** pointer to it, or `NULL`.<br>**UB:** `s` is not null-terminated. |
| `char *ft_strrchr(const char *s, int c)` | Finds the last `c` in `s`.<br>**Returns:** pointer to it, or `NULL`.<br>**UB:** `s` is not null-terminated. |
| `int ft_strncmp(const char s1[], const char s2[], size_t n)` | Compares up to `n` characters of `s1` and `s2`.<br>**Returns:** positive if `s1` > `s2`, negative if `s1` < `s2`, 0 if equal.<br>**UB:** `s1` or `s2` is not null-terminated. |
| `char *ft_strnstr(const char *big, const char *little, size_t len)` | Finds the first `little` in `big`, searching at most `len` bytes.<br>**Returns:** `big` if `little` is empty; pointer to the match; `NULL` if not found. |

### Strings: copy and concatenate

| Function | Description |
|---|---|
| `size_t ft_strlcpy(char *dst, const char *src, size_t dsize)` | Copies up to `dsize - 1` characters from `src` to `dst`. Always null-terminates when `dsize > 0`.<br>**Returns:** length of the string it tried to create (`ft_strlen(src)`). |
| `size_t ft_strlcat(char *dst, const char *src, size_t dsize)` | Appends `src` to `dst`, using at most `dsize - ft_strlen(dst) - 1` characters. Null-terminates when there is room.<br>**Returns:** length of the string it tried to create. |

### Conversion

| Function | Description |
|---|---|
| `int ft_atoi(const char *nptr)` | Converts the start of `nptr` to an `int`. Skips leading whitespace (as in `isspace(3)`), accepts one optional `+` or `-`, then reads digits until the first non-digit.<br>**Returns:** the converted value. |
| `char *ft_itoa(int n)` | Converts `n` to a string (malloc). Negative numbers are handled.<br>**Returns:** the new string. |

### Strings: allocating (all use `malloc(3)`)

| Function | Description |
|---|---|
| `char *ft_strdup(const char *s)` | Duplicates `s` into newly allocated memory.<br>**Returns:** pointer to the copy. |
| `char *ft_substr(char const *s, unsigned int start, size_t len)` | Extracts a substring from `s`, beginning at index `start`, with a maximum length of `len`.<br>**Returns:** the new substring. |
| `char *ft_strjoin(char const *s1, char const *s2)` | Concatenates `s1` and `s2` into a new string.<br>**Returns:** the new string. |
| `char *ft_strtrim(char const *s1, char const *set)` | Removes characters in `set` from the beginning and end of `s1`.<br>**Returns:** the trimmed copy. |
| `char **ft_split(char const *s, char c)` | Splits `s` using `c` as the delimiter. Each string is allocated independently, and the array itself is also allocated.<br>**Returns:** a `NULL`-terminated array of strings. |
| `char *ft_strmapi(char const *s, char (*f)(unsigned int, char))` | Applies `f(index, character)` to each character of `s` and stores the results in a new string.<br>**Returns:** the new string. |

### Strings: iterate in place

| Function | Description |
|---|---|
| `void ft_striteri(char *s, void (*f)(unsigned int, char *))` | Applies `f(index, &character)` to each character of `s`. The character is passed by address so `f` can modify it. |

### Output (file descriptors)

| Function | Description |
|---|---|
| `void ft_putchar_fd(char c, int fd)` | Writes `c` to `fd`. |
| `void ft_putstr_fd(char *s, int fd)` | Writes `s` to `fd`. |
| `void ft_putendl_fd(char *s, int fd)` | Writes `s` to `fd`, followed by a newline. |
| `void ft_putnbr_fd(int n, int fd)` | Writes the integer `n` to `fd`. |

### Linked list

```c
typedef struct s_list
{
	void			*content;  // the data in the node (any type)
	struct s_list	*next;     // next node, or NULL if this is the last
}					t_list;
```

| Function | Description |
|---|---|
| `t_list *ft_lstnew(void *content)` | Creates a new node (malloc). `content` is set to the given value, `next` to `NULL`.<br>**Returns:** the new node. |
| `void ft_lstadd_front(t_list **lst, t_list *new)` | Adds `new` at the beginning of the list. |
| `void ft_lstadd_back(t_list **lst, t_list *new)` | Adds `new` at the end of the list. |
| `unsigned int ft_lstsize(t_list *lst)` | Counts the nodes in the list.<br>**Returns:** the count. |
| `t_list *ft_lstlast(t_list *lst)` | Finds the last node.<br>**Returns:** the last node. |
| `void ft_lstdelone(t_list *lst, void (*del)(void *))` | Frees the node's content using `del`, then frees the node itself. Does **not** free the next node. |
| `void ft_lstclear(t_list **lst, void (*del)(void *))` | Deletes and frees the given node and all its successors using `del` and `free(3)`. Sets the list pointer to `NULL`. |
| `void ft_lstiter(t_list *lst, void (*f)(void *))` | Applies `f` to the content of each node. |
| `t_list *ft_lstmap(t_list *lst, void *(*f)(void *), void (*del)(void *))` | Applies `f` to each node's content and builds a new list from the results. `del` cleans up content if something fails.<br>**Returns:** the new list. |