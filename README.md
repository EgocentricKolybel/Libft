*This project has been created as part of the 42 curriculum by desantos.*

# Libft - Derick Gollddman Santos de Oliveira

## Description
Libft is the introductory project of the 42 curriculum. Its goal is to create a static library of C functions that serves as a personal toolkit for all future projects in the program. Since the 42 pedagogy forbids the use of most standard libc functions, we must recreate them from scratch to understand their inner workings and master memory management.

The project is divided into three main parts:

- **Standard Libc functions:** Re-implementation of essential functions like `strlen`, `memcpy`, `atoi`, and `strdup`.
- **Additional functions:** Utility functions for string manipulation and memory allocation that are not part of the standard libc (e.g., `ft_split`, `ft_itoa`, `ft_strjoin`).
- **Linked Lists:** A set of functions to manage dynamic data structures using the `t_list` format. **(Mandatory as of 2026)**.

## Instructions

### Compilation
The project uses a `Makefile` to handle compilation. Since Linked Lists are now part of the mandatory curriculum, you can compile the entire library using:

- **Compile all functions:**
  ```bash
  make
  ```

### Maintenance
- `make clean`: Removes object files (`.o`).
- `make fclean`: Removes object files and the `libft.a` library.
- `make re`: Performs a full re-compilation.

## Resources

### References
- [Portfolio Courses](https://www.youtube.com/@PortfolioCourses): Main reference for learning basics in C.
- [Markdown Guide](https://www.markdownguide.org/basic-syntax/): Basic Syntax for README.md.
- [Understanding Linked Lists](https://geeksforgeeks.org): Conceptual guide for the data structures part.

### AI Usage
Artificial Intelligence was used as an **interactive tutor** and **code reviewer** throughout this project.
Specific tasks included:
- **Concept Clarification:** Explaining the technical differences between `memcpy` and `memmove` (handling memory overlap), focusing on the "Why's" and "For what's".
- **Logic Validation:** Reviewing code logic and syntax for `ft_split` and memory-related functions.
- **Memory Management:** Explaining the lifecycle of heap-allocated memory and how to prevent leaks when using `ft_lstmap` and other list functions.
- **Documentation:** Assisting in the translation and professional formatting of this README file to meet curriculum standards.
- **Main Search Helper:** Organizing multiple links and sources into resumed information for faster comprehension.

---
**Status:** Completed | **Cadet @desantos 42 Porto**
