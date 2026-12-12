*This project has been created as part of the 42 curriculum by mkhader.*
# Libft

## Description

The goal of this project is to build a custom C library, `libft.a`, by recoding essential standard C library functions (such as `strlen` and `memcpy`) alongside general utility functions for memory management, string manipulation, file-descriptor output, and linked list handling. The static library serves as a foundational toolkit to be reused in subsequent 42 curriculum projects.

The library has three core components:

- **Libc functions:** standard C functions recoded from scratch to match their POSIX/ISO behaviour.
- **Additional functions:** utility functions for substring extraction, string concatenation, splitting, integer-to-string conversion, and descriptor-based writing.
- **Linked list functions:** a set of functions to create and manipulate singly linked lists built on the `t_list` structure.

## Instructions

**Requirements:** `cc` compiler and GNU `make`.

```bash
git clone <repo_url>
cd libft
make
```

### Build rules

- `make` / `make all`: compiles the source files into object files and builds `libft.a`.
- `make clean`: removes all `.o` object files.
- `make fclean`: removes all `.o` object files and `libft.a`.
- `make re`: runs `fclean`, then rebuilds from scratch.

### Linking to your program

Include the header in your C source files:

```c
#include "libft.h"
```

Compile and link the static library:

```bash
cc main.c -L. -lft -o my_program
```

## Library description

### 1. Libc re-implementations

- **Character checks and conversions:** `ft_isalpha`, `ft_isdigit`, `ft_isalnum`, `ft_isascii`, `ft_isprint`, `ft_toupper`, `ft_tolower`
- **Memory operations:** `ft_memset`, `ft_bzero`, `ft_memcpy`, `ft_memmove`, `ft_memchr`, `ft_memcmp`, `ft_calloc`
- **String operations:** `ft_strlen`, `ft_strlcpy`, `ft_strlcat`, `ft_strchr`, `ft_strrchr`, `ft_strncmp`, `ft_strnstr`, `ft_strdup`, `ft_atoi`

### 2. Additional functions

- `ft_substr`: extracts a substring from a string.
- `ft_strjoin`: concatenates two strings into a newly allocated string.
- `ft_strtrim`: trims the characters of a given set from the start and end of a string.
- `ft_split`: splits a string on a delimiter character into an array of strings.
- `ft_itoa`: converts an integer into a null-terminated string.
- `ft_strmapi`: applies a function to each character to build a new string.
- `ft_striteri`: applies a function to each character of a string in place.
- **File descriptor output:** `ft_putchar_fd`, `ft_putstr_fd`, `ft_putendl_fd`, `ft_putnbr_fd`

### 3. Linked list functions

These functions operate on the `t_list` structure, where each node holds a `void *content` pointer and a `next` pointer to the following node.

- `ft_lstnew`: creates a new node with the given content.
- `ft_lstadd_front`: adds a node at the beginning of the list.
- `ft_lstsize`: counts the number of nodes in the list.
- `ft_lstlast`: returns the last node of the list.
- `ft_lstadd_back`: adds a node at the end of the list.
- `ft_lstdelone`: frees a single node's content using a given function, then frees the node.
- `ft_lstclear`: deletes and frees a node and all the nodes after it, then sets the list pointer to `NULL`.
- `ft_lstiter`: applies a function to the content of every node.
- `ft_lstmap`: builds a new list by applying a function to the content of every node, using a delete function to clean up on failure.

## Technical choices

- **Memory safety:** functions that allocate heap memory check every allocation and return `NULL` on failure. Functions that allocate repeatedly (such as `ft_split` and `ft_lstmap`) free earlier allocations before returning `NULL` if one fails midway.
- **Archive tooling:** the library is built as a static archive using `ar rcs`.
- **Compiler flags:** compiled with `-Wall -Wextra -Werror` with zero warnings.

## Resources

### References

- Linux `man` pages (`man 3 strlen`, `man 3 malloc`, etc.)
- [cppreference.com](https://en.cppreference.com/w/c): reference for standard C library functions and prototypes.
- [Jacob Sorber (YouTube)](https://www.youtube.com/@JacobSorber): videos on dynamic memory and C pointers.
- [Makefile Tutorial](https://makefiletutorial.com/): reference for Makefiles, pattern rules, and static library archiving.

### Use of AI

AI was used to clarify edge cases around memory-leak prevention when an allocation fails midway in `ft_split`, and to generate boundary test cases for the libc re-implementations. All source code in the library was written manually.