*This project has been created as part of the 42 curriculum by joaooli2.*

# ft_printf (placeholder readme)

> Because ft_putnbr() and ft_putstr() aren't enough

## Description

**ft_printf** is a re-implementation of the C standard library function `printf()`, built as a static library (`libftprintf.a`).

**Goal:** learn how to write a **variadic function** in C (`<stdarg.h>`) and how to structure code so it stays readable and easy to extend.

**Prototype:**

```c
int ft_printf(const char *format, ...);
```

The function writes the formatted output to standard output and returns the number of characters printed, like the original `printf()`.

### Supported conversions

| Specifier | Output                                              |
|-----------|-----------------------------------------------------|
| `%c`      | A single character                                  |
| `%s`      | A string                                            |
| `%p`      | A `void *` pointer in hexadecimal                   |
| `%d`      | A signed decimal (base 10) number                   |
| `%i`      | A signed integer in base 10                         |
| `%u`      | An unsigned decimal (base 10) number                |
| `%x`      | A number in lowercase hexadecimal (base 16)         |
| `%X`      | A number in uppercase hexadecimal (base 16)         |
| `%%`      | A percent sign                                      |

The buffer management of the original `printf()` is intentionally **not** implemented.

## Instructions

### Compilation

The library is compiled with `cc` and the flags `-Wall -Wextra -Werror`.

```bash
make        # builds libftprintf.a at the root of the repository
make clean  # removes object files
make fclean # removes object files and libftprintf.a
make re     # fclean + all
```

The library is created with the `ar` command.

### Usage

Include the header and link against the library:

```c
#include "ft_printf.h"

int main(void)
{
	int	len;

	len = ft_printf("Hello %s! %d + %d = %i\n", "world", 1, 2, 3);
	ft_printf("Printed %d characters\n", len);
	ft_printf("hex: %x / %X, ptr: %p, unsigned: %u, 100%%\n", 255, 255, &len, 42u);
	return (0);
}
```

```bash
cc -Wall -Wextra -Werror main.c -L. -lftprintf -o test
./test
```

### Testing

Compare the output and the return value of `ft_printf()` with the original `printf()` on the same inputs, including edge cases such as `NULL` strings, `INT_MIN`, `UINT_MAX`, `0`, and `NULL` pointers.



### Number printing: recursion, no buffer

Numbers are printed with a recursive approach: divide by the base, print the higher digits first, then print the current digit. The same logic is reused for decimal (base 10) and hexadecimal (base 16, using `"0123456789abcdef"` or `"0123456789ABCDEF"`).

**Why:** no `malloc` is required, so there are no leaks to manage, and no buffer is needed, as the subject asks.

### Return value

Every helper returns the number of bytes it wrote, and `ft_printf` accumulates them into the final return value. Special cases handled: `NULL` string (`(null)`), `NULL` pointer, `INT_MIN`, and `0`.

### Data structures

No complex data structure is needed: only the `va_list`, a running character counter, and the digit-set strings used for hexadecimal conversion.

## Resources

### References

- `man 3 printf`: behaviour of the original function
- `man 3 stdarg`: `va_start`, `va_arg`, `va_copy`, `va_end`
- `man 2 write`
- 42 subject: *ft_printf* (version 12.1)
