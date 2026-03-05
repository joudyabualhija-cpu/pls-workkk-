*This activity has been created as part of the 42 curriculum by maldweri, jabu-alh.*

# push_swap

## Description

**push_swap** is a sorting algorithm project from the 42 curriculum. The goal is to sort a stack of integers using two stacks (`a` and `b`) and a limited set of operations, in as few moves as possible.

The program reads a list of integers as arguments, pushes them onto stack `a`, and outputs the sequence of operations needed to sort them in ascending order. The challenge lies in choosing an efficient algorithm that minimizes the number of operations — especially for large inputs (100 and 500 integers).

### Supported Operations

| Operation | Description |
|-----------|-------------|
| `sa` / `sb` / `ss` | Swap the top two elements of stack a / b / both |
| `pa` / `pb` | Push top of b onto a / top of a onto b |
| `ra` / `rb` / `rr` | Rotate stack a / b / both upward |
| `rra` / `rrb` / `rrr` | Reverse rotate stack a / b / both |

### Sorting Strategies

The program implements multiple algorithms selected automatically or via flags:

- `--simple` — basic insertion sort, suitable for very small inputs
- `--medium` — chunk-based approach, efficient for mid-range inputs
- `--complex` — optimized multi-pass algorithm for large inputs
- `--adaptive` *(default)* — automatically selects the best strategy based on input size and disorder level

---

## Instructions

### Compilation

```bash
git clone <your-repo-url>
cd push_swap
make
```

This produces the `push_swap` executable.

### Usage

```bash
./push_swap 3 1 4 1 5 9 2 6
```

```bash
./push_swap --adaptive 42 7 13 99 3 55
```

```bash
./push_swap --bench 5 3 1 4 2
```

### Flags

| Flag | Description |
|------|-------------|
| `--simple` | Force simple sorting algorithm |
| `--medium` | Force medium sorting algorithm |
| `--complex` | Force complex sorting algorithm |
| `--adaptive` | Auto-select best algorithm (default) |
| `--bench` | Print benchmark info after sorting |

### Checking with a checker

You can verify the output is correct using the provided `checker` binary or `checker_linux`:

```bash
ARG="3 1 4 1 5 9 2 6"
./push_swap $ARG | ./checker $ARG
```

Expected output: `OK`

### Cleanup

```bash
make clean    # remove object files
make fclean   # remove object files and binary
make re       # full recompile
```

---

## Resources

### Algorithm & Sorting References

- [Sorting Algorithms Visualized](https://visualgo.net/en/sorting) — interactive visualization of classic sorting algorithms
- [42 push_swap — Medium article by Jamie](https://medium.com/@jamierobertdawson/push-swap-the-least-amount-of-moves-with-two-stacks-d1e76a71789a) — walkthrough of chunk-based strategy
- [Stack data structure — GeeksforGeeks](https://www.geeksforgeeks.org/stack-data-structure/) — foundational reference for stack operations
- [Computational complexity — Big-O Cheat Sheet](https://www.bigocheatsheet.com/) — reference for evaluating algorithm efficiency

### AI Usage

AI (Claude by Anthropic) was used during this project for the following tasks:

- **Norminette compliance** — identifying and fixing norm violations, including splitting functions across files to respect the 5-function-per-file limit
- **Code structuring** — suggesting how to refactor large functions (e.g., `execute_sorting`, `process_flags`) into smaller helpers without changing logic
- **Debugging assistance** 

AI was not used to write the core sorting algorithms or the stack operation logic.

