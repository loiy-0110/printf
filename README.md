*This project has been created as part of the 42 curriculum by labusheh.*

# ft_printf

## Description
The `ft_printf` project is a custom implementation of the standard C library `printf` function. The primary goal of this project is to learn how to use variadic arguments in C (using `stdarg.h`) and to understand how formatting and output functions work under the hood. 

This custom function handles the following conversions:
- `%c` Prints a single character.
- `%s` Prints a string.
- `%p` The void * pointer argument is printed in hexadecimal format.
- `%d` Prints a decimal (base 10) number.
- `%i` Prints an integer in base 10.
- `%u` Prints an unsigned decimal (base 10) number.
- `%x` Prints a number in hexadecimal (base 16) lowercase format.
- `%X` Prints a number in hexadecimal (base 16) uppercase format.
- `%%` Prints a percent sign.

## Instructions
### Compilation
The project comes with a `Makefile` that compiles the source files into a static library named `libftprintf.a`.
To compile the library, simply run the following command at the root of the repository:
```bash
make
```
Other available rules:
- `make clean`: Removes all object (`.o`) files.
- `make fclean`: Removes all object files and the `libftprintf.a` library.
- `make re`: Recompiles the entire project from scratch.

### Installation and Execution
To use this library in your own projects:
1. Include the header in your C files:
   ```c
   #include "ft_printf.h"
   ```
2. Compile your files alongside the library:
   ```bash
   cc -Wall -Wextra -Werror your_main.c libftprintf.a -o your_program
   ```
3. Execute your program:
   ```bash
   ./your_program
   ```

## Detailed Explanation of Chosen Algorithm and Data Structure
### Data Structure
No complex external data structures (like linked lists or dynamically allocated arrays) were used in this project. The primary data structure relied upon is the `va_list` from the `<stdarg.h>` library, which provides a sequential, memory-safe way to traverse an unknown number of variadic arguments. Variables are strictly cast to their appropriate primitive types (`int`, `unsigned int`, `unsigned long long`) before processing to ensure memory alignment and prevent truncation.

### Algorithm
- **Specifier Dispatcher (`ft_formats`)**: `ft_printf` scans `format` linearly, checking for `NULL` upfront (`return (-1)`). On `%`, it delegates the next character to `ft_formats`, advancing the index past the specifier while accumulating printed byte counts.
- **Recursive Base Conversion**: Decimal (`%d`, `%i`, `%u`) and hexadecimal (`%x`, `%X`, `%p`) helpers print digits recursively without dynamic allocation or temporary string buffers, keeping memory usage minimal and respecting Norminette constraints. Each recursive frame accumulates its own `len` via `+=`.
- **Direct Base Lookup**: Hexadecimal helpers index directly into literal lookup tables (`"0123456789abcdef"` / `"0123456789ABCDEF"`), avoiding repetitive conditional branches for `0-9` and `a-f`/`A-F`.

## Resources
- **Documentation**: 
  - [man 3 printf](https://linux.die.net/man/3/printf) - Standard behavior references.
  - [man 3 stdarg](https://linux.die.net/man/3/stdarg) - Handling variadic arguments (`va_start`, `va_arg`, `va_end`).
- - **AI Usage:** AI was used sparingly as a study and reference aid to clarify unfamiliar concepts—such as variadic argument forwarding (`va_list`), base-conversion edge cases, and `Makefile` archiving conventions—before independently implementing, debugging, and verifying the codebase.