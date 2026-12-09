_This activity has been created as part of the 42 curriculum by ykhloufi, yassine.khloufi@learner.42.tech._

----------------------------------------------------------------------------------------------------

# Description

**Libft** is the very first project of the 42 curriculum. The goal is to recode a personal standard C library (`libft.a`) from scratch, gathering essential functions for memory manipulation, string handling, type conversions, file descriptor input/output, as well as advanced linked list management (`t_list`).

This project provides an in-depth understanding of low-level C programming (pointers, dynamic heap memory allocation, edge-case handling, and internal `libc` behavior) while strictly adhering to the 42 Norm. This library will serve as a reusable toolkit for upcoming projects in the common core.

---

# Instructions

### Prerequisites
* `cc` compiler (GCC or Clang)
* `make` utility

### Compilation and Cleaning
Once inside the project directory, use the following commands to build or clean the library:

| Command | Action |
| :--- | :--- |
| `make` | Compiles all source files (`.c`) into object files (`.o`) and generates the static archive `libft.a`. |
| `make clean` | Removes all intermediate object files (`.o`). |
| `make fclean` | Removes all object files (`.o`) as well as the compiled library (`libft.a`). |
| `make re` | Runs `fclean` followed by `all` to cleanly recompile the entire project. |

### Usage in Another Project
`libft.a` is a static library (it does not contain a `main` function). To use it in an external project, simply include `"libft.h"` in your source files and link the `libft.a` archive when compiling the external project.

---

# Library Overview (Features)

The `libft.a` library is organized into three main categories of functions:

### 1. Standard Library Functions (`libc`)
Faithful reimplementation of standard C library functions (prefixed with `ft_`):
* **Character checks and conversions:** `ft_isalpha`, `ft_isdigit`, `ft_isalnum`, `ft_isascii`, `ft_isprint`, `ft_toupper`, `ft_tolower`.
* **String manipulation:** `ft_strlen`, `ft_strchr`, `ft_strrchr`, `ft_strncmp`, `ft_strlcpy`, `ft_strlcat`, `ft_strnstr`.
* **Memory manipulation:** `ft_memset`, `ft_bzero`, `ft_memcpy`, `ft_memmove`, `ft_memchr`, `ft_memcmp`.
* **Conversions and dynamic memory allocation:** `ft_atoi`, `ft_calloc`, `ft_strdup`.

### 2. Additional Functions
Utility functions not included in the standard `libc` or provided in an adapted form:
* **Advanced string manipulation:** `ft_substr` (substring extraction), `ft_strjoin` (allocated string concatenation), `ft_strtrim` (trimming characters from start and end), `ft_split` (splitting a string using a delimiter), `ft_itoa` (integer to string conversion), `ft_strmapi` and `ft_striteri` (applying a function to each character with its index).
* **File descriptor output:** `ft_putchar_fd`, `ft_putstr_fd`, `ft_putendl_fd`, `ft_putnbr_fd`.

### 3. Linked List Manipulation (`t_list`)
Complete management of a singly linked list structure (`typedef struct s_list`):
* **Creation and insertion:** `ft_lstnew` (node creation), `ft_lstadd_front` (adding at the beginning), `ft_lstadd_back` (adding at the end).
* **Traversal and inspection:** `ft_lstsize` (list size), `ft_lstlast` (last node), `ft_lstiter` (applying a function to each node), `ft_lstmap` (creating a new transformed list).
* **Deletion and memory freeing:** `ft_lstdelone` (deleting a single node), `ft_lstclear` (deleting and freeing the entire list).

---

# Resources 📚

Throughout this project, AI was used as a pedagogical and structuring assistance tool, in compliance with the school's rules:

* **Understanding concepts:** Explanation of theoretical C language concepts (memory management, pointers, linked lists) and clarification of the expected behavior of specific `libc` functions.
* **Practice:** Generation of pseudocode and targeted practical exercises to assimilate algorithmic logic before coding the project functions.
* **Debugging and optimization:** Assistance in identifying edge cases, analyzing Valgrind errors, and refactoring suggestions to comply with the 42 Norm.
* **Documentation:** Structuring, formatting, and writing this `README.md` file.

### 📖 C References and Documentation
* [C reference "FR"](https://fr.cppreference.com/c) - Complete C language reference in French.
* [The GNU C Library (glibc) manual](https://sourceware.org/glibc/manual/) - Official GNU standard library manual.
* [The C Library Reference Guide](http://www.fortran-2000.com/ArnaudRecipes/Cstd/) - Standard functions reference guide.
* [index : musl](https://git.musl-libc.org/cgit/musl/tree/src/ctype/) - Source code of the lightweight musl implementation.
* [Include Syntax (GCC)](https://gcc.gnu.org/onlinedocs/cpp/Include-Syntax.html) - Documentation on how `#include` works.
* [comp.lang.c FAQ](https://c-faq.com) - Frequently asked questions about C language subtleties.
* [The Unofficial C For Dummies Website](https://c-for-dummies.com) - Accessible C resources and explanations.
* [ASCII Code Table](https://ascii-code.com) - Complete table of ASCII characters and their values.
* [C Programming Language (TutorialsPoint)](https://www.tutorialspoint.com/cprogramming/index.htm) & [C Tutorial W3Schools](https://www.w3schools.com/c/) - General C language tutorials.

### 🛠️ Online Compilers and Visualizers
* [Python Tutor (C)](https://pythontutor.com) - Step-by-step visualization of execution and memory (pointers, stack, heap).
* [Code Visualizer](https://c-code-visualizer.vercel.app/) - Tool to visualize C code execution.
* [C Code Playground](https://www.codevisualizer.app/playground/c) - Environment to run and debug C online.
* [myCompiler](https://mycompiler.io) - Fast online compiler.

### ⚙️ Compilation and Makefile
* [Introduction to Makefile "FR"](https://developpez.com) - Complete French tutorial to understand Makefiles.
* [Learn Makefiles](https://makefiletutorial.com) - Practical and progressive guide on Makefiles.
* [GNU make](https://gnu.org) - Official GNU Make manual.

### 📏 42 Norm and Code Quality
* [Norminette (42School)](https://github.com/42School/norminette) - The official 42 School tool to verify strict compliance with the Norm.

### 🧪 Testing and Validation (Libft)
* [libftTester (Tripouille)](https://github.com/Tripouille/libftTester) - Automated tester to validate Libft functions and memory leaks.
* [libft-unit-test](https://github.com/alelievr/libft-unit-test) - Comprehensive unit test suite checking edge cases and performance.
* [Libftest](https://github.com/jtoty/Libftest) - Classic test script verifying project structure, Makefile, forbidden functions, and the Norm.
* [libft Tester (Sfabi28)](https://github.com/Sfabi28/libft_tester) - Tester featuring Valgrind memory leak detection.

---

### 💡 Detailed `Makefile` Breakdown (Cheat Sheet)

| Element | Role |
| :--- | :--- |
| `NAME` | Defines the name of the final static archive (`libft.a`). |
| `CC` | Defines the compiler used (`cc`). |
| `CFLAGS` | Centralizes strict compilation flags (`-Wall -Wextra -Werror`). |
| `SRCS` | Explicitly lists all `.c` source files to compile. |
| `OBJS` | Automatically generates the list of `.o` files from `SRCS` (`$(SRCS:.c=.o)`). |
| `all` | Default main target executed when running `make`. |
| `$(NAME)` | Creates the static archive using `ar rcs` (*replace, create, index*). |
| `%.o: %.c libft.h` | Pattern rule compiling each `.c` into `.o` and recompiling if `libft.h` changes. |
| `.PHONY` | Declares `all`, `clean`, `fclean`, and `re` as phony targets (commands rather than files). |
