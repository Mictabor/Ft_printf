*This project has been created as part of the 42 curriculum by micatabo.*

# ft_printf

## Description

`ft_printf` is a custom implementation of a simplified version of the standard C `printf` function.
The project aims to demonstrate low-level string handling, variadic argument processing, and formatted output using only allowed functions.
It supports the core conversions required by the 42 `ft_printf` assignment and returns the number of characters printed.

## Instructions

### Compilation

Use the provided `Makefile` to build the static library:

```sh
make
```

This generates:

```sh
libftprintf.a
```

### Cleaning

Remove object files:

```sh
make clean
```

Remove object files and library archive:

```sh
make fclean
```

Rebuild from scratch:

```sh
make re
```

### Execution

The library can be used by including `ft_printf.h` and linking with `libftprintf.a`.
A simple example call is:

```c
#include "ft_printf.h"

int main(void)
{
    ft_printf("Hello %s! Number: %d, Hex: %x\n", "world", 42, 42);
    return 0;
}
```

To compyle and execute:

```
cc -Wall -Werror -Wextra main.c -L. libftprintf.a && ./a.out
```

## Resources

- C Standard Library documentation for `printf` and variadic functions.
- 42 project documentation and `ft_printf` subject PDF.
- Tutorials on `stdarg.h`, variadic functions, and formatted output in C.

### AI usage

No AI tools were used to implement the code in this project.
All source files and logic were written manually.

## Algorithm and Data Structure Justification

This implementation uses a straightforward sequential parser to process the format string character by character.
When a percent sign (`%`) is encountered, the next character is interpreted as a format specifier.
The `va_list` mechanism from `stdarg.h` is used to access variadic function arguments safely.

The algorithm is intentionally simple and efficient for the required scope:

- It avoids complex state machines because only basic format specifiers are supported.
- Output is generated immediately for each parsed token, so no large intermediate buffers are required.
- Each specifier handler returns the number of characters printed, which simplifies the final return value.

The chosen structure is a small, modular collection of helper functions:

- `ft_putchar` prints single characters.
- `ft_putstr` prints strings and handles null pointers.
- `ft_putnbr`, `ft_putunsigned`, `ft_puthex`, and `ft_putptr` handle specific numeric formats.
- `ft_printf` manages parsing and dispatching to the correct helper.

This design keeps responsibilities clear and improves maintainability while meeting the `ft_printf` requirements.

## Supported Conversions

- `%c` : character
- `%s` : string
- `%p` : pointer address
- `%d` / `%i` : signed decimal integer
- `%u` : unsigned decimal integer
- `%x` / `%X` : hexadecimal integer
- `%%` : percent sign

## Files

- `ft_printf.c`
- `ft_putchar.c`
- `ft_putstr.c`
- `ft_putptr.c`
- `ft_putnbr.c`
- `ft_putunsigned.c`
- `ft_puthex.c`
- `ft_printf.h`
- `Makefile`
