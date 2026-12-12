# push_swap

`push_swap` is a 42 sorting project that sorts a stack of integers using a limited
set of stack operations. The goal is to produce a valid sequence of operations
from the smallest possible set of valid instructions.

The project contains two programs:

- `push_swap` prints the operations needed to sort stack `a`.
- `checker` reads operations from standard input and verifies that they sort the
  values correctly.

## Stacks and operations

The program starts with all integers in stack `a`, in the supplied order, and
stack `b` empty. At the end, stack `a` must contain the integers in ascending
order and stack `b` must be empty.

| Operation | Description |
|---|---|
| `sa` | Swap the first two values of stack `a` |
| `sb` | Swap the first two values of stack `b` |
| `ss` | Run `sa` and `sb` |
| `pa` | Push the top of stack `b` onto stack `a` |
| `pb` | Push the top of stack `a` onto stack `b` |
| `ra` | Rotate stack `a` upward |
| `rb` | Rotate stack `b` upward |
| `rr` | Run `ra` and `rb` |
| `rra` | Rotate stack `a` downward |
| `rrb` | Rotate stack `b` downward |
| `rrr` | Run `rra` and `rrb` |

## Requirements

- A Unix-like operating system
- `cc`
- `make`

## Build

Build the `push_swap` executable:

```sh
make
```

Build the bonus `checker` executable:

```sh
make bonus
```

Build commands can be cleaned with:

```sh
make clean
make fclean
make re
```

`make fclean` removes both executables and their object files.

## Usage

Pass integers as separate arguments:

```sh
./push_swap 2 1 3 6 5 8
```

Or pass them as one quoted argument:

```sh
./push_swap "2 1 3 6 5 8"
```

The program writes one operation per line to standard output.

An already sorted stack produces no output. Duplicate values or values outside
the signed 32-bit integer range produce `Error` on standard error.

## Checker

Build and run `checker` by piping operations produced by `push_swap`:

```sh
make bonus
ARG="4 67 3 87 23"
./push_swap $ARG | ./checker $ARG
```

The checker prints:

- `OK` when the operations sort stack `a` and leave stack `b` empty
- `KO` when the result is not sorted or stack `b` is not empty
- `Error` for an invalid value or operation

You can also enter instructions manually:

```sh
./checker 2 1 3
sa
ra
```

Press `Ctrl+D` to finish entering instructions.

## Algorithm

For five or fewer values, the program uses a dedicated small-stack sorting
implementation.

For larger stacks, it first creates a sorted copy of the values and divides the
stack into chunks. Values are pushed from stack `a` to stack `b` according to
their sorted chunk position, with small adjustments to keep `b` organized.
The largest remaining value is then moved from `b` back to `a` until the stack
is fully sorted.

The chunk size adapts to the input size:

- 100 values or fewer: divide into 5 chunks
- 101 to 500 values: divide into 12 chunks
- More than 500 values: divide into 20 chunks

## Project structure

- `push_swap.c` and `push_to_{a,b}.c`: main large-stack sorting implementation
- `sort_five.c` and `sort_five_helper.c`: sorting for small stacks
- `operation_*.c`: stack operations
- `create_stack_a.c`, `is_valid.c`, `create_arr.c`: input parsing and validation
- `bonus_files/`: implementation of the `checker` program
- `push_swap.h`: main program definitions
- `push_swap_bonus.h`: bonus program definitions
