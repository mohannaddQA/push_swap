*This project has been created as part of the 42 curriculum by mabuqare.*

# Push Swap

## Description
Push_swap is a simple yet complex algorithm project. You have a stack of random numbers (`stack a`) inputted as arguments, an empty helper stack (`stack b`), and a limited set of instructions to use. You must sort the numbers in ascending order using the fewest moves possible.

## Operations
The allowed moves to manipulate the stacks are:

| Operation | Description |
|-----------|-------------|
| **sa** | **Swap A**: Swap the first 2 elements at the top of stack `a`. |
| **sb** | **Swap B**: Swap the first 2 elements at the top of stack `b`. |
| **ss** | `sa` and `sb` at the same time. |
| **pa** | **Push A**: Take the first element at the top of `b` and put it at the top of `a`. |
| **pb** | **Push B**: Take the first element at the top of `a` and put it at the top of `b`. |
| **ra** | **Rotate A**: Shift up all elements of stack `a` by 1. The first element becomes the last one. |
| **rb** | **Rotate B**: Shift up all elements of stack `b` by 1. The first element becomes the last one. |
| **rr** | `ra` and `rb` at the same time. |
| **rra** | **Reverse Rotate A**: Shift down all elements of stack `a` by 1. The last element becomes the first one. |
| **rrb** | **Reverse Rotate B**: Shift down all elements of stack `b` by 1. The last element becomes the first one. |
| **rrr** | `rra` and `rrb` at the same time. |

## Instructions

### Compilation
The project uses a Makefile. To compile the `push_swap` executable, run:
```bash
make
```
This will create a binary named `push_swap`.

### Execution
Run the program with a list of integers as arguments:
```bash
./push_swap 2 1 3 6 5 8
```
It will output the list of operations needed to sort the stack.

### Testing
You can check if the output properly sorts the list using a checker.
```bash
ARG="4 67 3 87 23"; ./push_swap $ARG | ./checker_linux $ARG
```

## Resources

### Documentation
- [Radix Sort Wikipedia](https://en.wikipedia.org/wiki/Radix_sort)
- [Push Swap Tutorial using radix sort](https://medium.com/nerd-for-tech/push-swap-tutorial-fa746e6aba1e)

### AI Usage
AI assistance (Antigravity/Gemini) was used in this project for the following tasks:
- **Debugging & Verification**: Used to analyze the codebase for potential memory leaks using `valgrind` logic and manual code review.
- **Optimization Checking**: Analyzed the complexity of helper algorithms (like bubble sort in `indexing.c`) to ensure they did not violate performance constraints.
- **Fixing Memory Leaks**: Identified and patched a theoretical memory leak in `indexing.c` where allocated memory wasn't freed upon `malloc` failure.
- **Breakdown functions**: Helped in breaking down the code into smaller, more manageable functions.

