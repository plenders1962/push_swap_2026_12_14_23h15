*This activity has been created as part of the 42 curriculum by esiaudea, plenders.*

# push_swap

## Description

**push_swap** is a 42 project consisting of sorting integers using two stacks and a limited set of operations.

The goal is to explore different sorting strategies and algorithm complexity while minimizing the number of operations.

## Instructions

### Compilation

```bash
make
```

### Usage

```bash
./push_swap 4 67 3 87 23
```

### Strategies

| Option | Complexity |
| --- | --- |
| `--simple` | O(n²) |
| `--medium` | O(n√n) |
| `--complex` | O(n log n) |
| `--adaptive` | Depends on disorder - native behaviour |
| `--bench` | Display statistics |

### Makefile commands

| Command | Description |
| --- | --- |
| `make` | Compile the program. |
| `make clean` | Remove object files. |
| `make fclean` | Remove object files and executable. |
| `make re` | Recompile everything. |

## Resources
