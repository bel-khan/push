*This project has been created as part of the 42 curriculum by bel-khan.*

# push_swap

## Description

**push_swap** is a sorting algorithm project from the 42 curriculum. The goal is to sort a stack of integers using a limited set of operations with the fewest moves possible.

You are given two stacks — **A** and **B** — and a set of operations to manipulate them. Stack A starts with a random list of integers. Stack B starts empty. The program must output the shortest sequence of operations that sorts stack A in ascending order.

### Available Operations

| Operation | Description |
|-----------|-------------|
| `sa` | Swap the top two elements of stack A |
| `sb` | Swap the top two elements of stack B |
| `ss` | `sa` and `sb` simultaneously |
| `pa` | Push the top element of B onto A |
| `pb` | Push the top element of A onto B |
| `ra` | Rotate stack A upward (top becomes bottom) |
| `rb` | Rotate stack B upward |
| `rr` | `ra` and `rb` simultaneously |
| `rra` | Reverse rotate stack A (bottom becomes top) |
| `rrb` | Reverse rotate stack B |
| `rrr` | `rra` and `rrb` simultaneously |

### Algorithm

The project uses a **chunk sort** strategy:

- **Push phase**: divide all indices into fixed-size ranges (chunks) and push each chunk to B, using the cheapest rotation to reach each element. Elements in the lower half of a chunk are sent to the bottom of B via `rb`.
- **Pull phase**: pull elements back to A one by one, always bringing the global maximum of B to the top before pushing it to A.
- **Small inputs** (≤ 5): handled with dedicated hand-optimized sort functions.

### Performance

| Input size | Target | Achieved |
|------------|--------|----------|
| 3 numbers  | ≤ 3 ops | ✅ |
| 5 numbers  | ≤ 12 ops | ✅ |
| 100 numbers | ≤ 700 ops | ✅ |
| 500 numbers | ≤ 5500 ops | ~5700 avg |

---

## Instructions

### Requirements

- GCC or any C99-compatible compiler
- Make
- Linux / macOS / WSL

### Compilation

```bash
make
```

This produces the `push_swap` executable.

### Execution

```bash
./push_swap 5 3 1 4 2
```

The program prints the list of operations to stdout, one per line.

### Verify the output

```bash
ARG="5 3 1 4 2"
./push_swap $ARG | wc -l          # count number of operations
```

To verify correctness with the provided checker:

```bash
ARG=$(shuf -i 1-500 -n 500)
./push_swap $ARG | ./checker $ARG
```

### Error handling

The program prints `Error` to stderr and exits if:
- A non-integer argument is provided
- An integer is out of the `int` range
- Duplicate values are present

### Cleanup

```bash
make clean    # remove object files
make fclean   # remove object files and executable
make re       # recompile from scratch
```

---

## Project Structure

push_swap/
│
├── src/
│   ├── parsing.c
│   ├── indexing.c
│   ├── chunk_sort.c
│   ├── short_sort.c
│   ├── push.c
│   ├── swap.c
│   └── rotate.c
│
├── include/
│   └── push_swap.h
│
├── Makefile
└── README.md

## Resources

### Documentation & References

- [Sorting Algorithms — Wikipedia](https://en.wikipedia.org/wiki/Sorting_algorithm) — general overview of sorting strategies
- [Push Swap — Medium tutorial by Jamie Dawson](https://medium.com/@jamierobertdawson/push-swap-the-least-number-of-moves-with-two-stacks-d1e76a71789a) — explains the chunk sort approach in depth
- [Visualizer for push_swap](https://github.com/o-reo/push_swap_visualizer) — useful tool to visually debug your operations
- [42 Docs — push_swap subject](https://cdn.intra.42.fr/pdf/pdf/13646/en.push_swap.pdf) — official project subject

### AI Usage

**Claude (Anthropic)** was used during this project for the following tasks:

- **Algorithm design**: discussing and comparing sorting strategies (chunk sort vs Turkish sort), understanding trade-offs between push phase and pull phase costs
- **Bug identification**: reviewing `chunk_sort.c` for logic errors such as incorrect chunk window advancement, stale `size` variable, and off-by-one errors in range boundaries
- **Code review**: identifying 42 norm violations (inline declarations, missing spacing before `;` in `break`/`continue`)
- **Optimization guidance**: analyzing why `push_back` is the bottleneck and exploring cost-based insertion with `rr`/`rrr` combined rotations
- **Debugging**: tracing segmentation faults in `small_sort` caused by missing null checks in `sort_three`

All final code was written, understood, and validated by the student.

## Technical choices

in chuncks size i use  a function fn(c) = n * (n / c + c)
- ** The n is number of stack size
- ** n / c it chunks move in stack 
- ** c is the number of possibilities of one element that moves in one chunk
- ** I multiple n for each element can move in whole stack
now we search a min(c) we take a derivition of fn(c) 
the min(c) is exact a sqrt(f(c)) we proved in dynamic_chunk function# push_swap_modifie
