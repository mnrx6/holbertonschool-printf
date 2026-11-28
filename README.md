# printf

My own version of C's `printf`, written from scratch with Shada Haddad as a pair project at Holberton School. `_printf` walks the format string one character at a time, reads each argument with `va_arg`, and writes the output with `write(2)`.

## Features

| Specifier | Prints | Call | Output |
|---|---|---|---|
| `%c` | a character | `_printf("%c", 'A')` | `A` |
| `%s` | a string (`NULL` prints `(null)`) | `_printf("%s", "hi")` | `hi` |
| `%d`, `%i` | a signed decimal integer | `_printf("%d", -42)` | `-42` |
| `%u` | an unsigned decimal integer | `_printf("%u", 42)` | `42` |
| `%o` | unsigned octal | `_printf("%o", 8)` | `10` |
| `%x` | unsigned hexadecimal, lowercase | `_printf("%x", 255)` | `ff` |
| `%X` | unsigned hexadecimal, uppercase | `_printf("%X", 255)` | `FF` |
| `%b` | unsigned binary (not in the standard `printf`) | `_printf("%b", 5)` | `101` |
| `%%` | a literal percent sign | `_printf("%%")` | `%` |

Other behavior:

- Returns the number of characters printed.
- Returns -1 if `format` is `NULL` or ends with a single `%`.
- An unknown specifier is printed as it is, so `%r` prints `%r`.

## Tech stack

- C (gnu89), compiled with GCC
- Variadic functions from `<stdarg.h>`
- `write` from `<unistd.h>` for output

## Getting started

### Prerequisites

Linux or another UNIX-like system with GCC.

### Installation

```bash
git clone https://github.com/mnrx6/holbertonschool-printf.git
cd holbertonschool-printf
```

### Run

The repo contains the function, not a program, so you need a `main.c` to call it. Save this as `main.c` in the repo folder:

```c
#include "main.h"

int main(void)
{
	_printf("%s: %d is %x in hex and %b in binary\n", "printf", 255, 255, 255);
	return (0);
}
```

Then compile and run it:

```bash
gcc -Wall -Werror -Wextra -pedantic -std=gnu89 -Wno-format *.c -o printf
./printf
```

```text
printf: 255 is ff in hex and 11111111 in binary
```

## Project structure

```text
.
├── _printf.c        # reads the format string and picks a handler for each specifier
├── _putchar.c       # writes one character to stdout
├── print_char.c     # %c
├── print_string.c   # %s
├── print_int.c      # %d and %i, plus print_number_base() used by every number format
├── print_bases.c    # %u, %o, %x, %X
├── print_binary.c   # %b
└── main.h           # prototypes
```

## Challenges and what I learned

- **One function for every base.** `print_number_base(n, base, uppercase)` prints a number in any base from 2 to 16 by recursing on `n / base` first, so the most significant digit comes out first. `%u`, `%o`, `%x`, `%X`, and `%b` are each a one-line wrapper around it.
- **The smallest `int`.** `print_int` stores the value in a `long` before flipping the sign, so `-2147483648` prints correctly instead of overflowing.
- **Counting output.** Every handler returns how many characters it wrote, and `_printf` adds them up to build its return value.

## Known limitations

- No flags, field width, precision, or length modifiers, so `%5d`, `%-10s`, `%.2f`, and `%ld` are not supported.
- No `%p`, `%f`, or `%e`.
- Every character is a separate `write` call. There is no output buffer, so long strings are slow.
- Write errors are not checked. A failed `write` adds -1 to the count instead of stopping.
- There are no tests or example program in the repo.

## Future improvements

- Add a 1024-byte buffer and flush it when it fills or at the end.
- Support field width, precision, and the `l` and `h` length modifiers.
- Add `%p`.
- Add a test file that compares `_printf` output with the real `printf`.

## Authors

- Abdulrahman Alfahad ([@mnrx6](https://github.com/mnrx6))
- Shada Haddad ([@Shada11haddad](https://github.com/Shada11haddad))
