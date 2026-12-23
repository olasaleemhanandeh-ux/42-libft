*This activity has been created as part of the 42 curriculum by ohanande*

# Libft

## Description

Libft is an individual project from the 42 curriculum. The goal of this project is to create a personal C library by reimplementing a set of standard C library functions and developing additional utility functions.

The project provides an opportunity to understand how common C functions work internally while strengthening knowledge of pointers, strings, memory management, dynamic allocation, and data structures.

The resulting library, `libft.a`, can be reused in future C projects throughout the 42 curriculum.

## Instructions

### Compilation

To compile the library, navigate to the project directory and run:

```bash
make
```

This compiles the source files and creates the static library `libft.a`.

The Makefile provides the following rules:

| Command | Description |
|---|---|
| `make` | Compiles the library. |
| `make clean` | Removes object files (`.o`). |
| `make fclean` | Removes object files and `libft.a`. |
| `make re` | Performs a clean rebuild of the library. |

### Using the Library

Include the library header in your C source file:

```c
#include "libft.h"
```

Compile your program with the library:

```bash
cc -Wall -Wextra -Werror main.c -L. -lft -o program
```

Run the executable:

```bash
./program
```

Make sure that `libft.h` and `libft.a` are available in the appropriate locations when compiling.

### Testing

The library can be tested using custom test programs that verify normal behavior, edge cases, return values, and memory management.

To check compliance with the 42 coding standards, run:

```bash
norminette
```

A successful check should report no Norminette errors.

## Library Contents

The library contains functions organized into the following categories.

### 1. Character Functions

These functions check character properties or convert character case.

| Function | Description |
|---|---|
| `ft_isalpha` | Checks whether a character is an uppercase or lowercase letter. |
| `ft_isdigit` | Checks whether a character is a decimal digit. |
| `ft_isalnum` | Checks whether a character is alphanumeric. |
| `ft_isascii` | Checks whether a value belongs to the ASCII range. |
| `ft_isprint` | Checks whether a character is printable. |
| `ft_toupper` | Converts a lowercase letter to uppercase. |
| `ft_tolower` | Converts an uppercase letter to lowercase. |

### 2. String Functions

These functions manipulate, search, compare, and create strings.

| Function | Description |
|---|---|
| `ft_strlen` | Calculates the length of a string. |
| `ft_strchr` | Finds the first occurrence of a character in a string. |
| `ft_strrchr` | Finds the last occurrence of a character in a string. |
| `ft_strncmp` | Compares two strings up to a specified number of characters. |
| `ft_strnstr` | Searches for a substring within a specified search length. |
| `ft_strlcpy` | Copies a string into a destination buffer with size limitation. |
| `ft_strlcat` | Appends a string to a destination buffer with size limitation. |
| `ft_strdup` | Allocates memory and creates a duplicate of a string. |
| `ft_substr` | Creates a substring from a given string. |
| `ft_strjoin` | Concatenates two strings into a newly allocated string. |
| `ft_strtrim` | Removes specified characters from the beginning and end of a string. |
| `ft_split` | Splits a string into an array of strings using a delimiter. |
| `ft_strmapi` | Creates a new string by applying a function to each character. |
| `ft_striteri` | Applies a function to each character of a string by index. |

### 3. Memory Functions

These functions operate on memory regions, byte by byte.

| Function | Description |
|---|---|
| `ft_memset` | Fills a memory region with a specified byte value. |
| `ft_bzero` | Sets a memory region to zero. |
| `ft_memcpy` | Copies a specified number of bytes between memory regions that do not overlap. |
| `ft_memmove` | Copies bytes safely when the source and destination regions overlap. |
| `ft_memchr` | Searches for a byte in a memory region. |
| `ft_memcmp` | Compares two memory regions byte by byte. |

### 4. Conversion and Allocation Functions

These functions convert values or allocate memory.

| Function | Description |
|---|---|
| `ft_atoi` | Converts the initial numeric portion of a string to an integer. |
| `ft_itoa` | Converts an integer to a newly allocated string. |
| `ft_calloc` | Allocates memory for an array and initializes it to zero. |

### 5. File Descriptor Functions

These functions write characters, strings, and integers to a specified file descriptor.

| Function | Description |
|---|---|
| `ft_putchar_fd` | Writes a character to a file descriptor. |
| `ft_putstr_fd` | Writes a string to a file descriptor. |
| `ft_putendl_fd` | Writes a string followed by a newline. |
| `ft_putnbr_fd` | Writes an integer to a file descriptor. |

### 6. Linked List Functions

These functions manage a singly linked list using the `t_list` structure.

| Function | Description |
|---|---|
| `ft_lstnew` | Creates a new list node. |
| `ft_lstadd_front` | Adds a node to the beginning of a list. |
| `ft_lstsize` | Counts the nodes in a list. |
| `ft_lstlast` | Returns the last node of a list. |
| `ft_lstadd_back` | Adds a node to the end of a list. |
| `ft_lstdelone` | Deletes one node using a provided content-deletion function. |
| `ft_lstclear` | Deletes all nodes in a list. |
| `ft_lstiter` | Applies a function to the content of each node. |
| `ft_lstmap` | Creates a new list by applying a function to each node's content. |

The linked list structure is defined as follows:

```c
typedef struct s_list
{
    void            *content;
    struct s_list   *next;
}   t_list;
```

Each node contains a pointer to its content and a pointer to the next node. The last node points to `NULL`.

## Technical Choices

- **C language:** The library is implemented in C to strengthen understanding of low-level programming.
- **Static library:** The functions are compiled into `libft.a`, allowing them to be linked into other C programs.
- **Header file:** `libft.h` contains the function prototypes, required type definitions, and relevant standard headers.
- **Makefile:** Automates compilation, cleanup, and rebuilding.
- **Memory management:** Dynamically allocated memory is checked and released when it is no longer needed.
- **Linked lists:** The bonus functions use a singly linked list and support operations such as insertion, traversal, transformation, and deletion.

## Project Structure

```text
libft/
├── Makefile
├── README.md
├── libft.h
└── ft_*.c
```

The `ft_*.c` files contain the implementations of the library functions.

## Error Handling and Memory Management

Memory allocation failures are handled where required.

Dynamically allocated memory is released when it is no longer needed to avoid memory leaks.

For linked lists, deletion functions use the provided `del` callback to release node content before freeing the node itself.

The project also takes care to avoid invalid memory access and dangling pointers when manipulating dynamically allocated data.

## Resources

The project was developed using the following resources:

* The official 42 Libft project subject
* C language documentation
* `man` pages for standard C library functions
* C programming references and documentation
* Compiler warnings and testing programs
* Norminette for code style validation

Useful manual pages include:

```bash
man memset
man memcpy
man memmove
man strlen
man strchr
man strncmp
man atoi
```

### AI Usage

AI tools were used as a learning and debugging assistant during the project.

AI assistance was mainly used for:

* Understanding the requirements of the Libft functions
* Explaining C concepts and pointer manipulation
* Understanding memory allocation and deallocation
* Debugging segmentation faults and memory-related issues
* Understanding linked-list operations
* Reviewing edge cases
* Understanding and fixing Norminette errors
* Reviewing the Makefile
* Improving the project documentation and README

The implementations were written, tested, and reviewed as part of the project work.

## Conclusion

Libft provides a reusable personal C library that will be useful throughout the 42 curriculum.

The project helped develop a better understanding of:

* C functions
* Pointers
* Strings
* Memory management
* Dynamic allocation
* File descriptors
* Structures
* Linked lists
* Makefiles
* Static libraries
* Error handling
* Testing and debugging

The library can now be reused in future 42 projects.
