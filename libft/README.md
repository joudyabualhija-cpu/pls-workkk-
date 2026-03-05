*This activity has been created as part of the 42 curriculum by jabu-alh.*

# Libft

## Description

Libft is a custom C library that reimplements a selection of standard C library functions and provides additional utility functions for string manipulation, memory management, file descriptor output, and linked list handling.

The goal of this project is to gain a deep understanding of how standard C functions work internally and to build a reusable library for future projects in the 42 curriculum.

---

## Detailed Library Description

### Part 1 – Libc Functions
Reimplementations of standard C library functions, including:
- Character classification and conversion (e.g., `isalpha`, `isdigit`, `toupper`)
- String manipulation (e.g., `strlen`, `strchr`, `strncmp`)
- Memory manipulation (e.g., `memset`, `memcpy`, `memcmp`)
- Type conversion functions (e.g., `atoi`)

### Part 2 – Additional Functions
Higher-level utility functions, including:
- String creation and manipulation (`strjoin`, `substr`, `strtrim`)
- Dynamic memory allocation helpers (`calloc`)
- Output functions using file descriptors (`putchar_fd`, `putstr_fd`)

### Part 3 – Linked List Functions
Functions to manage singly linked lists:
- Create and delete nodes
- Add elements to the front or back
- Iterate and map lists
- Clear and manage list memory

---

## Instructions

### Compilation

To build the library, run:

```bash
make

This will generate the libft.a static library.

Other commands:

make clean    # Remove object files
make fclean   # Remove object files and libft.a
make re       # Rebuild everything

Using the Library

Include the header in your source code:

#include "libft.h"

Then compile your project with:

gcc your_file.c libft.a -o your_program

Resources

    C standard library documentation

    42 Libft subject PDF

    Manual pages (man)

    Tutorials on memory management and linked lists in C
