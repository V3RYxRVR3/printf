*This project has been created as part of the 42 curriculum by sofdomin.*

# ft_printf

## Description

`ft_printf` is a re-implementation of the C standard library function `printf`.
The goal of the project is to learn how variadic functions work in C and to
build a small, well-structured library that formats and prints data to the
standard output using only `write`.

The function has the following prototype:

```c
int ft_printf(const char *format, ...);
```

It returns the number of characters printed, like the original `printf`.
Unlike the original, it does not manage an internal buffer.

### Supported conversions

| Conversion | Description                                   |
|------------|-----------------------------------------------|
| `%c`       | A single character                            |
| `%s`       | A string                                      |
| `%p`       | A pointer address in hexadecimal              |
| `%d`       | A signed decimal integer                      |
| `%i`       | A signed integer (decimal)                    |
| `%u`       | An unsigned decimal integer                   |
| `%x`       | An unsigned integer in lowercase hexadecimal  |
| `%X`       | An unsigned integer in uppercase hexadecimal  |
| `%%`       | A literal percent sign                        |

### How it works

1. `ft_printf` starts a `va_list` with `va_start`, using `format` as the last
   fixed argument.
2. It walks through `format` one character at a time.
3. A normal character is written with `write` and counted.
4. A `%` signals a conversion. The next character selects what to print:
   the matching argument is fetched with `va_arg`, printed, and its length is
   added to the total.
5. At the end, the list is closed with `va_end` and the total number of
   printed characters is returned.

Each conversion lives in its own small function, so every function respects
the 25-line limit of the 42 Norm.

## Instructions

### Compilation

The project is compiled into a static library with the provided `Makefile`:

```sh
make        # builds libftprintf.a
make clean  # removes object files
make fclean # removes object files and libftprintf.a
make re     # rebuilds everything
```

Flags used: `-Wall -Wextra -Werror`.

### Usage

Include the header and link the library:

```c
#include "ft_printf.h"

int main(void)
{
    ft_printf("Hello %s, you are %d years old\n", "Ana", 20);
    return (0);
}
```

```sh
cc -Wall -Wextra -Werror main.c -L. -lftprintf -o test
./test
```

### Testing

Compare the output and the return value of `ft_printf` with the real `printf`:

```c
int a = ft_printf("Value: %d | %s | %%\n", 42, "test");
int b = printf("Value: %d | %s | %%\n", 42, "test");
printf("ft_printf: %d | printf: %d\n", a, b);
```

Edge cases worth testing: `NULL` strings and pointers, `0`, `INT_MIN`,
`UINT_MAX`, and a format string ending in `%`.

## Resources

- `man 3 printf` and `man stdarg`
- The C reference documentation on variadic functions (`<stdarg.h>`)
- The 42 Norm and the project subject

### Use of AI

AI (Claude) was used as a learning aid: to explain how `<stdarg.h>` and
variadic functions work, to clarify the project subject, and to review
reasoning and suggest how to structure the code (for example, splitting the
conversion logic into separate functions to respect the Norm). The code itself
was written and tested by the author.This project has been created as part of the 42 curriculum by sofdomin.