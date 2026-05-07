*This project has been created as part of the 42 curriculum by jobraga-.*

# ft_printf

## Description

ft_printf is a custom reimplementation of the standard C `printf` function, developed as part of the 42 school curriculum. The goal of this project is to understand how variadic functions work in C and how formatted output is handled under the hood. The function parses a format string, identifies conversion specifiers, and dispatches the appropriate output routine for each one — reproducing the core behavior of the original `printf` while returning the total number of characters printed.

The project also includes a secondary variant, `ft_printf_error`, which outputs to `stderr` (file descriptor 2) instead of `stdout`, useful for error reporting in future projects.

## Instructions

### Requirements

- A C compiler (`cc`) with the flags `-Wall -Werror -Wextra`
- `make` utility

### Compilation

```bash
git clone https://github.com/jobraga/ft_printf.git
cd ft_printf
make
```

This generates `libftprintf.a`. To build the error variant:

```bash
cd ft_printf_error
make
```

This generates `libftprintf_error.a`.

### Cleanup

```bash
make clean    # removes object files
make fclean   # removes object files and the archive
make re       # full recompile
```

## Algorithm and Data Structure

`ft_printf` is built around a single-pass loop over the format string. When a `%` character is encountered, the next character is read and passed to a dispatcher function (`ft_check`) that uses a chain of conditionals to select the correct output handler. Each handler writes its output directly via `write` and returns the number of bytes written, which is accumulated into a counter that `ft_printf` returns at the end.

**Why this approach?** The design intentionally avoids dynamic memory allocation and complex data structures. Since `printf`'s job is purely sequential — read a format character, write something, move on — a simple stateful loop is both sufficient and efficient. There is no need for a lookup table or function pointer array for the number of specifiers supported here.

**Variadic arguments** are handled with `va_list`, `va_start`, `va_arg`, and `va_end` from `<stdarg.h>`. Each call to `va_arg` consumes the next argument from the list with the correct type, which must match what the format specifier expects.

**Hexadecimal conversion** (`ft_putnbr_hexa`) uses recursion: the number is divided by 16 until it falls below 16, then digits are printed on the way back up the call stack — the same pattern used in recursive integer printing (`ft_putnbr`).

**Supported specifiers:**

| Specifier | Output |
|---|---|
| `%c` | Single character |
| `%s` | String (`(null)` if NULL) |
| `%d` / `%i` | Signed decimal integer |
| `%u` | Unsigned decimal integer |
| `%x` | Unsigned hex, lowercase |
| `%X` | Unsigned hex, uppercase |
| `%p` | Pointer address (`(nil)` if NULL) |
| `%%` | Literal `%` character |

## Resources

- [Linux man page — printf(3)](https://man7.org/linux/man-pages/man3/printf.3.html)
- [cppreference — Variadic functions](https://en.cppreference.com/w/c/variadic)
- [How printf works internally — Fabien Sanglard](https://fabiensanglard.net/printf/index.html)
- [42 Docs — ft_printf subject](https://harm-smits.github.io/42docs/projects/ft_printf)

**AI usage:** Claude (claude.ai) was used to help write and structure this README based on the project's source files and the 42 subject requirements. No code was generated or modified with AI assistance.
