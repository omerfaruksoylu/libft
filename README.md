_This project has been created as part of the 42 curriculum by omsoylu._

## Description

libft is a custom C library that reimplements a subset of standard C library functions and introduces additional utility functions for string manipulation, memory management, file descriptor output, and linked lists.

The objective of this project is to gain a deep understanding of how standard C functions work internally, improve proficiency with pointers and dynamic memory, and build a reusable personal library that will be used in future 42 projects.

All functions are implemented in compliance with the 42 Norm and without using forbidden standard library functions.

## Instructions

# Compilation
To compile the library:
make

This will generate:
libft.a

# Remove object files
make clean

# Remove object files and the library
make fclean

# Recompile everything
make re

## How to Use

Include the header file in your source code:
#include "libft.h"

Compile your program with the library:
cc main.c -L. -lft

## Library Content

# Character Functions
ft_isalpha
ft_isdigit
ft_isalnum
ft_isascii
ft_isprint
ft_toupper
ft_tolower

# String Functions
ft_strlen
ft_strdup
ft_strlcpy
ft_strlcat
ft_strchr
ft_strrchr
ft_strncmp
ft_strnstr
ft_substr
ft_strjoin
ft_strtrim
ft_split
ft_itoa
ft_strmapi
ft_striteri

# Memory Functions
ft_memset
ft_bzero
ft_memcpy
ft_memmove
ft_memchr
ft_memcmp
ft_calloc

# File Descriptor Output
ft_putchar_fd
ft_putstr_fd
ft_putendl_fd
ft_putnbr_fd

# Linked List Functions
ft_lstnew
ft_lstadd_front
ft_lstsize
ft_lstlast
ft_lstadd_back
ft_lstdelone
ft_lstclear
ft_lstiter
ft_lstmap

## Resources

# Documentation
The GNU C Library Documentation
The Open Group Base Specifications
42 Intra subject for libft

# Learning Topics
Pointer arithmetic and memory layout
Dynamic memory allocation in C
Linked list implementation

## AI Usage

AI was used for conceptual explanations about memory management, pointers, and linked list logic, as well as for reviewing potential edge cases and segmentation fault scenarios.

All implementations were written manually and tested by the author.

## Conclusion

This project establishes a strong foundation in low-level C programming, memory handling, and data structures.
The resulting libft library will be reused in future projects such as ft_printf and get_next_line.