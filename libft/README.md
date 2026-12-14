*This activity has been created as part of the 42 curriculum by esiaudea.*

# Libft

## Description

**Libft** is a 42 project from the common core consisting of recreating standard C library functions and implementing additional utilities.

The goal is to build a reusable static library about pointers, memory management, string manipulation and linked lists.

The compiled library is named `libft.a`.

## Instructions

### Compilation

bash

```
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

c

```
#include "libft.h"
```

Compile your program:

bash

```
cc your_file.c -L. -lft -I. -o program
```

Run:

bash

```
./program
```

## Library Description

The library contains the following groups of functions.

### 1. Character Checks

| Function | Description |
| --- | --- |
| `ft_isalpha` | Check if your character is a alphabetic character. |
| `ft_isdigit` | Check if your character is a digit. |
| `ft_isalnum` | Check if your character is a alphanumeric character. |
| `ft_isascii` | Check if your character is a ASCII character. |
| `ft_isprint` | Check if your character is a printable character. |

### 2. String Manipulation

| Function | Description |
| --- | --- |
| `ft_strlen` | Returns string length before the NULL character. |
| `ft_strlcpy` | Copies a string with size protection. |
| `ft_strlcat` | Concatenates strings with size protection. |
| `ft_strchr` | Finds the first occurrence of a character. |
| `ft_strrchr` | Finds the last occurrence of a character. |
| `ft_strncmp` | Compares two strings. |
| `ft_strnstr` | Searches for a substring. |
| `ft_substr` | Extracts a substring. |
| `ft_strjoin` | Joins two strings. |
| `ft_strtrim` | Trims characters from both ends. |
| `ft_split` | Splits a string using a delimiter. |
| `ft_strmapi` | Applies a function to each character. |
| `ft_striteri` | Iterates over each character. |

### 3. Memory Manipulation

| Function | Description |
| --- | --- |
| `ft_memset` | Fills the length with bytes of memory |
| `ft_bzero` | Fill n bytes to zero |
| `ft_memcpy` | Copies n bytes in memory, without handling overlapping areas. |
| `ft_memmove` | Copies memory in the length area, handling overlapping areas. |
| `ft_memchr` | Searches for a byte in memory. |
| `ft_memcmp` | Compares memory blocks. |

### 4. Character Conversion

| Function | Description |
| --- | --- |
| `ft_toupper` | Converts lowercase char to uppercase. |
| `ft_tolower` | Converts uppercase char to lowercase. |

### 5. Number Conversion

| Function | Description |
| --- | --- |
| `ft_atoi` | Converts a string to an integer. |
| `ft_itoa` | Converts an integer to a string. |

### 6. Memory Allocation

| Function | Description |
| --- | --- |
| `ft_calloc` | Allocates zero-initialized memory. |
| `ft_strdup` | Duplicates a string. |

### 7. File Descriptor Output

| Function | Description |
| --- | --- |
| `ft_putchar_fd` | Writes a character. |
| `ft_putstr_fd` | Writes a string. |
| `ft_putendl_fd` | Writes a string followed by a newline. |
| `ft_putnbr_fd` | Writes an integer. |

All output functions write to a specified file descriptor.

### 8. Linked Lists

Libft implements a singly linked list using the following structure:

c

```
typedef struct s_list
{
    void            *content;
    struct s_list   *next;
}   t_list;
```

| Function | Description |
| --- | --- |
| `ft_lstnew` | Creates a new node. |
| `ft_lstsize` | Returns the number of nodes. |
| `ft_lstlast` | Returns the last node. |
| `ft_lstadd_front` | Adds a node at the beginning. |
| `ft_lstadd_back` | Adds a node at the end. |
| `ft_lstdelone` | Deletes one node. |
| `ft_lstclear` | Deletes an entire list. |
| `ft_lstiter` | Applies a function to each node. |
| `ft_lstmap` | Creates a new list from a list who a function applied a modification to the content of each node. |

The `content` pointer allows nodes to store any data type. Function pointers are used to transform or free node content.

## Resources

- https://koor.fr/C/cctype/Index.wp
- http://docs.sk/
- cppreference

### AI Usage

AI was used as a supplementary tool :

- To help organize the README
- To clarify function descriptions
- To create cheatsheets and exercices to explain and learn C concepts such as pointers, memory management and linked lists.

## Author

**esiaudea** — 42 Student