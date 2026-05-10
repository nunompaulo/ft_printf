*This project has been created as part of the 42 curriculum by npaulo.*

# *ft_printf*

## Description

ft_printf is a custom implementation of the printf function from the C standard library, developed as part of the 42 School curriculum. The goal of this project is to recreate a subset of printf's functionality, allowing formatted output to the standard output stream. It supports various format specifiers including characters, strings, pointers, integers (signed and unsigned), and hexadecimal numbers, while adhering to 42's coding standards and constraints.

This project demonstrates understanding of variadic functions, string parsing, and low-level output operations in C, without relying on the standard printf.

## Instructions

### Compilation

To compile the library, ensure you have the libft library available in the `libft/` directory. Run the following command in the project root:

```bash
make
```

This will generate `libftprintf.a`, the static library containing the ft_printf function.

### Usage

1. Include the header file in your C source code:
   ```c
   #include "ft_printf.h"
   ```

2. Link the library when compiling your program:
   ```bash
   cc -Wall -Wextra -Werror your_file.c libftprintf.a -o your_program
   ```

3. Call the function in your code:
   ```c
   ft_printf("Hello, %s! The number is %d.\n", "world", 42);
   ```

### Cleaning

```bash
make clean     # Remove all object files '*.o'.
make fclean    # Removes all object files and the binary library 'libftprintf.a'
make re        # Recompiles everything from scratch.
```
## Algorithm and Data Structure Explanation

### Chosen Algorithm

The implementation uses a simple parsing algorithm that iterates through the format string character by character. When a '%' is encountered, it identifies the next character as a format specifier and calls a helper function (`ft_switch`) to handle the corresponding output based on the type.

**Parameters: Rebuild the library from scratch**: A while loop processes the string, checking for '%' and validating the specifier against the following predefined set of allowed types:

| Type  | Description                                                         |
| :---: | :------------------------------------------------------------------ |
|   %   | Prints a literal '%' character                                      |
|   c   | Prints a single character                                           |
|   s   | Prints a null-terminated string                                     |
|   p   | Prints a pointer address in hexadecimal format (prefixed with '0x') |
|   d   | Prints a signed decimal integer                                     |
|   i   | Prints a signed decimal integer (same as %d)                        |
|   u   | Prints an unsigned decimal integer                                  |
|   x   | Prints an unsigned hexadecimal integer (lowercase letters)          |
|   X   | Prints an unsigned hexadecimal integer (uppercase letters)          |

**Output Handling**: A switch-case structure in `ft_switch` determines the action for each specifier, using variadic arguments accessed via `va_arg`.

## Resources

- **[man7.org](https://man7.org/index.html)** - For understanding the behavior of printf standard function.
- **Variadic Functions**: The `<stdarg.h>` header and `va_list` usage; tutorials on handling variable arguments in C.
- **AI Usage**: AI tools (Google AI/Claude/Copilot) were used in this project for the following tasks:
  - **Documentation**: Assisting in the structure and translation of this README.md file.
