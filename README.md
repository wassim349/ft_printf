*This project has been created as part of the 42 curriculum by wgourmat.*

# ft_printf

## Description

`ft_printf` is a reimplementation of the C function `printf()`. The goal is to
learn how variadic functions work in C (`va_start`, `va_arg`, `va_end`).

It handles the conversions `%c`, `%s`, `%p`, `%d`, `%i`, `%u`, `%x`, `%X` and
`%%`, and returns the number of characters printed (or `-1` on error).

## Instructions

```bash
make        # builds libftprintf.a
make clean  # removes object files
make fclean # removes object files and the library
make re     # rebuilds everything
```

To use it, include `ft_printf.h` and compile with the library:

```bash
cc -Wall -Wextra -Werror main.c -L. -lftprintf
```

## Algorithm

`ft_printf` reads the format string character by character. Normal characters
are printed directly. When a `%` is found, the next character is sent to
`ft_send`, which calls the right function and gets the argument with `va_arg`.
Each function returns the number of characters printed, and these are added up.

Numbers are printed recursively: the function first prints `n / base`, then the
last digit `n % base`. This prints the digits in the right order without needing
a buffer or `malloc`. `%d` uses a `long` to handle `INT_MIN`, and `%p` uses an
`unsigned long` because a pointer is 64 bits.

This approach is simple, reads the string only once, and uses no memory
allocation, so there is no risk of leaks.

## Structure

- `ft_printf.c`: `ft_printf` (reads the format) and `ft_send` (calls the right function)
- `ft_print_chars.c`: `%c`, `%s`, `%p`
- `ft_print_numbers.c`: `%d`, `%i`, `%u`, `%x`, `%X`
- `ft_printf.h`: prototypes

## Resources

- `man 3 printf`
- `man 3 stdarg`
- [cppreference: printf](https://en.cppreference.com/w/c/io/fprintf)

AI was used to test the code and to help write this README.
