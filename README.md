*This project has been created as part of the 42 curriculum by muchqoub.*

# Libft

## Description
Libft is my first C library. The goal is to rebuild common standard C functions
myself to understand how they work, and to have a reusable toolbox for future 42 projects.
The result is a static library, `libft.a`, made with the `ar` command.

It contains three parts:
- **Libc functions:** my own versions of standard functions, prefixed with `ft_`
  (e.g. `ft_strlen`, `ft_memcpy`, `ft_atoi`, `ft_calloc`, `ft_strdup`).
- **Additional functions:** extra string and output helpers
  (e.g. `ft_substr`, `ft_strjoin`, `ft_strtrim`, `ft_split`, `ft_itoa`,
  `ft_strmapi`, `ft_striteri`, `ft_putchar_fd`, `ft_putstr_fd`, `ft_putendl_fd`, `ft_putnbr_fd`).
- **Linked list functions:** tools to manage lists using the `t_list` struct
  (e.g. `ft_lstnew`, `ft_lstadd_front`, `ft_lstadd_back`, `ft_lstsize`, `ft_lstlast`,
  `ft_lstdelone`, `ft_lstclear`, `ft_lstiter`, `ft_lstmap`).

## Instructions
Compile the library (uses `cc -Wall -Wextra -Werror`):

```
make
```

Other Makefile rules:

```
  make clean    # remove object files
  make fclean   # remove object files and libft.a
  make re       # rebuild everything
```

To use it in your project, include the header in your C file:

```c
#include "libft.h"
```

Then compile and link the library in the terminal:

```
cc main.c libft.a
```

## Resources
- `man` pages for each libc function (e.g. `man strlen`)
- GNU Make and `ar` documentation
- Peer discussions with other 42 students
