# README.md

*This project has been created as part of the 42 curriculum by dnazeraj.*

##Description
Libft is a custom C library developed as part of the 42 curriculum.  
It re-implements essential standard C library functions and adds additional utilities for memory, strings, and linked lists.  
The goal is to strengthen understanding of low-level C programming, memory management, and clean code practices.  
The final product is a static library named libft.a.

---

##Instructions

### Compilation
```bash
make
```

### Makefile Rules
| Rule | Description |
|------|--------------|
| `make` / `make all` | Build the library |
| `make clean` | Remove object files |
| `make fclean` | Remove object files and `libft.a` |
| `make re` | Rebuild everything |

### Usage
```bash
cc main.c -L. -lft -o main
#include "libft.h"
```

---

## Library Overview

### Part 1 – Libc Functions
Rewrites of standard C functions such as:  
`ft_isalpha`, `ft_strlen`, `ft_memcpy`, `ft_atoi`, `ft_strdup`, etc.

### Part 2 – Additional Functions
String and memory helpers:  
`ft_substr`, `ft_strjoin`, `ft_split`, `ft_itoa`, `ft_strmapi`,  
and file descriptor functions: `ft_putchar_fd`, `ft_putstr_fd`, `ft_putendl_fd`, `ft_putnbr_fd`.

### Part 3 – Linked List
Implementation of a simple list structure (`t_list`) and utilities:  
`ft_lstnew`, `ft_lstadd_front`, `ft_lstsize`, `ft_lstlast`, `ft_lstadd_back`,  
`ft_lstdelone`, `ft_lstclear`, `ft_lstiter`, `ft_lstmap`.

---

## Resources
- C Standard Library (`man` pages, GNU docs)  
- GeeksforGeeks, CPPReference, Tutorialspoint  
- 42 intra resources on memory and strings  

---

## AI Usage
ChatGPT was used **only for explanations** (concept breakdowns, understanding functions).  
All C code was **written manually**, following the 42 Norm and compiled with `-Wall -Wextra -Werror`.
