*This activity has been created as part of the 42 curriculum by esiaudea.*

# ft_printf

## Description

**ft_printf** is a 42 project from the common core consisting of recreating the standard C `printf` function.

The goal is to understand variadic functions, argument handling, formatted output, and memory representation.

The function supports the following conversions: `%c`, `%s`, `%p`, `%d`, `%i`, `%u`, `%x`, `%X` and `%%`.

The compiled library is named `libftprintf.a`.

## Instructions

### Compilation

```bash
make
```

### Makefile commands

| Command | Description |
| --- | --- |
| `make` | Compile the library. |
| `make clean` | Remove object files. |
| `make fclean` | Remove object files and library. |
| `make re` | Recompile everything. |

### Usage

Include the header:

```c
#include "ft_printf.h"
```

Compile your program:

```bash
cc your_file.c -L. -lftprintf -I. -o program
```

Run:

```bash
./program
```

### Example

```c
#include "ft_printf.h"

int	main(void)
{
	ft_printf("Hello %s!\n", "42");
	ft_printf("Number: %d\n", 42);
	ft_printf("Hexadecimal: %x\n", 255);
	return (0);
}
```

Expected output:

```text
Hello 42!
Number: 42
Hexadecimal: ff
```

## Library Description

The library contains the following functions.

### 1. Main Functions

| Function | Description |
| --- | --- |
| `ft_printf` | Parses the format string, prints the output and returns the number of characters written. |
| `ft_format` | Identifies the conversion specifier and calls the corresponding output function. |

### 2. Output Functions

| Function | Description |
| --- | --- |
| `ft_putchar` | Writes a single character. |
| `ft_putstr` | Writes a string character by character. |
| `ft_putnbr` | Writes a signed decimal integer. |
| `ft_putunbr` | Writes an unsigned decimal integer. |
| `ft_puthex` | Writes a number in lowercase or uppercase hexadecimal. |
| `ft_putptr` | Writes a pointer address in hexadecimal. |

These functions use `write()` to display characters on standard output.

### 3. Format Specifiers

| Specifier | Description |
| --- | --- |
| `%c` | Prints a single character. |
| `%s` | Prints a string. |
| `%p` | Prints a pointer address in hexadecimal. |
| `%d` | Prints a signed decimal integer. |
| `%i` | Prints a signed integer. |
| `%u` | Prints an unsigned decimal integer. |
| `%x` | Prints a hexadecimal number in lowercase. |
| `%X` | Prints a hexadecimal number in uppercase. |
| `%%` | Prints a percent sign. |


### 4. Return Values

Like the standard `printf` function, `ft_printf` returns:

- The number of characters written if successful.
- `-1` if an output error occurs.

Example:

```c
int	count;

count = ft_printf("Hello %s!", "42");
```

Output:

```text
Hello 42!
```

Return value:

```text
9
```

## Resources

- [printf — Linux manual](https://man7.org/linux/man-pages/man3/printf.3.html)
- [stdarg — Linux manual](https://man7.org/linux/man-pages/man3/stdarg.3.html)

### AI Usage

AI was used as a supplementary tool:

- To help organize the README.
- To create cheatsheets, diagrams and exercises to understand variadic functions, argument handling, format specifiers and error management.
- To help design test cases and compare the behavior of `ft_printf` with the standard `printf`.

## Author

**esiaudea** — 42 Student