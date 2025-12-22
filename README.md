# Push Swap

*This project has been created as part of the 42 curriculum by anunes-o.*

---

## Description

Sorts random integers using two stacks (A and B) with limited operations. Uses optimized strategies: simple algorithms for 2-5 elements, Radix Sort for larger datasets.

**Key Features**: Input validation (duplicates, INT_MIN/INT_MAX), efficient sorting (1-12 moves for ≤5 elements, ~n×log₂(n) for larger), memory-safe

---

## Instructions

### Compilation & Usage

```bash
make                           # Compile
./push_swap 2 1 0              # Sort 3 numbers
./push_swap "1 3 2 5 4"        # Sort from single argument

# Verify with checker
ARG="2 1 0"; ./push_swap $ARG | ./checker_linux $ARG
ARG="2 1 0"; ./push_swap $ARG | wc -l  # Count moves
```

### Error Handling

```bash
./push_swap 3 aa 1          # Invalid → Error
./push_swap 3 3 1           # Duplicates → Error
./push_swap 2147483648      # INT_MAX overflow → Error
./push_swap -2147483649     # INT_MIN overflow → Error
```


---

## Algorithm Overview

**Radix Sort** (6+ elements): Sorts by analyzing binary representation of indices (O(n×log₂(n)))
- Index values as positions (0 to n-1)
- For each bit from LSB to MSB: bit 0→push to B, bit 1→rotate in A, move B back
  
**Sort Three**: 2-3 moves using rotations + swap

**Sort Five**: ≤12 moves using auxiliary stack

---

## Stack Operations

| Op | Effect |
|----|--------|
| `sa, sb, ss` | Swap top 2 |
| `pa, pb` | Push between stacks |
| `ra, rb, rr` | Rotate (top→bottom) |
| `rra, rrb, rrr` | Rev. rotate (bottom→top) |

---

## Resources & AI Usage

**References**: [Radix Sort](https://en.wikipedia.org/wiki/Radix_sort), [Bit Manipulation](https://www.geeksforgeeks.org/bitwise-operators-in-c-cpp/)

**AI (GitHub Copilot) Usage**:
- Error detection (segfaults, double frees, null pointers)
- Code optimization (function size reduction, redundancy elimination)
- Algorithm explanation (Radix mechanics, complexity analysis)
- Testing & validation (test generation, edge case identification)

---

## Testing Results

✅ All tests pass (Error handling, Identity tests, Sorting)
- Random 5: ~8 moves | Random 100: ~1,084 moves | Random 500: ~678 moves

```bash
make
ARG="2 1 0"; ./push_swap $ARG | ./checker_linux $ARG  # Output: OK
cd tester2 && bash tester.sh  # Run full test suite
```

---

*Author: anunes-o | 42 São Paulo | December 2025*

