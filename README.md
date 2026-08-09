# Project Printf

## Description

This project is a custom implementation of the C `printf` function.

The `_printf` function prints formatted output and returns the number of characters printed.

## Conversion Specifiers

| Specifier | Description |
|-----------|-------------|
| `%c` | Prints a character |
| `%s` | Prints a string |
| `%%` | Prints a percent sign |
| `%d` | Prints a decimal integer |
| `%i` | Prints an integer |

## Prototype

```c
int _printf(const char *format, ...);
```

## Compilation

```bash
gcc -Wall -Werror -Wextra -pedantic -std=gnu89 -Wno-format *.c -o printf
```

## Example

```c
_printf("Hello %s, age: %d\n", "Brian", 25);
```

Output:

```text
Hello Brian, age: 25
```

## Files

- `_printf.c` - Main printf function
- `_putchar.c` - Prints one character
- `print_char.c` - Handles `%c`
- `print_string.c` - Handles `%s`
- `print_int.c` - Handles `%d` and `%i`
- `main.h` - Function prototypes

## Authors

- Abdulrahman Alfahad
- Shada Haddad
