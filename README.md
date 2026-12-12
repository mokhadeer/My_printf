*This project has been created as part of the 42 curriculum by mkhader.*

# ft_printf

## Description

`ft_printf` is a re-implementation of the C standard library function `printf`. The goal is to learn how variadic functions work in C (`<stdarg.h>`) and how to parse a format string and dispatch each conversion to the right handler, while respecting the 42 Norm.

The function has the same prototype as the original:

```c
int ft_printf(const char *format, ...);
```

It writes to standard output and returns the number of characters printed.

Supported conversions (mandatory part only, no bonus flags):

| Conversion | Output |
|------------|--------|
| `%c` | a single character |
| `%s` | a string (`(null)` if the pointer is `NULL`) |
| `%p` | a pointer in hexadecimal, prefixed with `0x` (`(nil)` if `NULL`) |
| `%d` / `%i` | a signed decimal integer |
| `%u` | an unsigned decimal integer |
| `%x` | an unsigned integer in lowercase hexadecimal |
| `%X` | an unsigned integer in uppercase hexadecimal |
| `%%` | a literal percent sign |

The project is built into a static library, `libftprintf.a`, which bundles my own `libft` so that its functions (`ft_strlen`, `ft_putnbr_fd`, `ft_putchar_fd`) are available.

## Instructions

### Compilation

```bash
make        # builds libft, then libftprintf.a
make clean  # removes object files
make fclean # removes object files and libftprintf.a
make re     # fclean, then all
```

The library is compiled with `cc -Wall -Wextra -Werror`.

### Usage

Include the header and link against the library:

```c
#include "ft_printf.h"

int main(void)
{
    ft_printf("Hello %s, you are %d years old\n", "world", 42);
    return (0);
}
```

```bash
cc main.c libftprintf.a -o test
./test
```

### Project structure

```
.
├── Makefile
├── ft_printf.h
├── ft_printf.c         # ft_printf and the main dispatcher
├── helper_functions.c  # hexadecimal, number and pointer helpers
└── libft/              # my libft, built and bundled into libftprintf.a
```

## Technical choices and algorithm

**Algorithm.** `ft_printf` makes a single pass over the format string, from left to right:

1. A `va_list` is initialised with `va_start` on the last named parameter.
2. Every ordinary character is written directly with `write` and counted.
3. When a `%` is found, the next character is read and passed to a dispatcher (`handle`), which calls `va_arg` with the correct type and prints the argument.
4. `va_end` is called and the total count is returned.

I chose a single linear pass because the format string never needs to be revisited. It runs in O(n) time over the format string (plus the length of each printed argument) and needs no allocation, so there is nothing to free and no leak risk.

**Data structures.** No custom data structure is needed. The state is a `va_list` for the variable arguments and an `int` counter, passed by pointer (`int *count`) to every helper. Passing the counter by pointer lets each helper add what it wrote, so the total is accurate without having to return values through the whole call chain.

**Number printing.** Decimal and hexadecimal numbers are printed recursively: the function prints the higher digits first by calling itself with `n / base`, then prints the last digit with `n % base`. This produces the digits in the correct order without a buffer or reversing step.

- `%x`, `%X` and `%p` share one function, `hexa`. It takes the digit table as a parameter (`"0123456789abcdef"` or `"0123456789ABCDEF"`), so lowercase and uppercase need no duplicated code.
- `%d`, `%i` and `%u` use `ft_putnbr_fd` from libft and a small recursive helper for unsigned values. A separate unsigned function is needed because a negative-number path cannot be reused for `%u`.
- `%p` uses `unsigned long` to hold the address so it is large enough for a 64-bit pointer.

**Dispatcher split.** Because of the Norm limits (5 functions per file, 25 lines per function), the conversions are split between `handle` (characters, strings, `%`, pointers) and `digits_handle` (numbers), which keeps each function short and readable.

**Library.** `libft.a` is copied and extended with the printf object files using `ar`, so `libftprintf.a` is self-contained. The Makefile does not relink when nothing has changed.

**Known limitation.** A lone `%` at the very end of the format string is undefined behaviour in standard `printf` and is not specially handled here.

## Resources

**References**

- [Oceano (YouTube)](https://www.youtube.com/watch?v=7Sph8JlRo0g)
- [Oceano (YouTube)](https://www.youtube.com/watch?v=byRw36Y3Hjs&t=846s)
- [Jacob Sorber (YouTube)](https://www.youtube.com/watch?v=S-ak715zIIE)
- `man 3 printf`, `man 3 stdarg`, `man 2 write`

**Peers.** I discussed the approach and tested edge cases with other 42 students.

**Use of AI.** I wrote all of the code myself. AI was used only for design purposes (how to structure and split the project across files and the header) and for refining the Makefile. No part of the implementation logic was generated by AI.