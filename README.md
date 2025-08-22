# ft_printf

This project is a re-implementation of the `printf` function from the C standard library. It is part of the 42 curriculum, designed to deepen understanding of variadic functions, format specifiers, and low-level I/O operations.

## Features

`ft_printf` handles the following format specifiers:

- `%c`: Prints a single character.
- `%s`: Prints a string (character array).
- `%p`: Prints the `void *` argument in hexadecimal format.
- `%d`: Prints a signed decimal integer.
- `%i`: Prints a signed decimal integer.
- `%u`: Prints an unsigned decimal integer.
- `%x`: Prints a number in lowercase hexadecimal format.
- `%X`: Prints a number in uppercase hexadecimal format.
- `%%`: Prints a percent sign.

## Usage

### Build the library:
```bash
make
```

### Test with your own program:
```bash
gcc main.c libftprintf.a -o test.out
./test.out
```

## Project Structure

```
. 
├── Libft/             # Submodule containing the 42 Libft project
├── Makefile           # Builds ft_printf and manages Libft dependency
├── ft_printf.c        # Main ft_printf function and argument parsing
├── ft_printf.h        # Header file with function prototypes
└── ft_printf_utils.c  # Helper functions for various format specifiers
```