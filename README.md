*This project has been created as part of the 42 curriculum by oumouzgu, chel-bou.*

# push_swap

## Description

`push_swap` is a C program that sorts distinct signed integers using two stacks and a limited set of instructions. Stack A starts with the first input value on top. Stack B starts empty. The goal is to leave A in ascending order, smallest value on top, and B empty, using as few moves as possible.

The program writes one instruction per line to standard output. The bonus `checker` replays those instructions on the same input and checks the final state.

## Instructions

Build from the repository root with Make and a C compiler available as `cc`. No installation step is needed.

```sh
make            # Build push_swap
make bonus      # Build checker
make clean      # Remove object files
make fclean     # Remove object files and both executables
make re         # Clean and rebuild push_swap
```

Choose at most one strategy. Adaptive mode is the default. Add `--bench` once to see statistics.

```sh
./push_swap 3 2 1
./push_swap --simple "3 1 2" 6 5 4
./push_swap --medium 8 -2 4 0 9 1
./push_swap --complex --bench 8 -2 4 0 9 1
./push_swap --adaptive 8 -2 4 0 9 1 | ./checker 8 -2 4 0 9 1
```

### Operations

| Instructions | Effect |
| --- | --- |
| `sa`, `sb`, `ss` | Swap the top two values of A, B, or both. |
| `pa`, `pb` | Move the top value from B to A or from A to B, respectively. |
| `ra`, `rb`, `rr` | Move the top value to the bottom of A, B, or both. |
| `rra`, `rrb`, `rrr` | Move the bottom value to the top of A, B, or both. |

## Parsing and error handling

Both programs accept separate arguments, space-separated groups in quotes, or a mixture. Repeated spaces within a group are allowed. Each number may start with one optional sign followed by at least one decimal digit. Both `-2147483648` and `2147483647` are valid.

Invalid input produces `Error\n` on standard error. The parser checks for the following cases before sorting.

| Rejected input | Examples |
| --- | --- |
| Empty or space-only argument, even among valid numbers | `""`, `"   "`, `1 "" 2` |
| Missing digits or misplaced signs | `+`, `-`, `++3`, `1-2` |
| Non-decimal characters or fractions | `42a`, `0x10`, `1.5` |
| Values outside the signed 32-bit range | `2147483648`, `-2147483649` |
| Equal numeric values, including different spellings | `1 +01`, `0 -0`, `"2 3" 02` |
| Unknown option | `--fast` |
| Repeated or conflicting strategy selectors | `--simple --simple`, `--medium --complex` |
| Repeated benchmark flag | `--bench --bench` |

The splitter uses literal spaces. A tab embedded in a quoted number group is rejected. The checker accepts only numbers as arguments.

With no arguments, both programs exit silently. Recognized options alone also produce no output from `push_swap`. A single value or an already sorted stack needs no instructions. With `--bench`, a sorted nonempty input still reports zero moves.

## Small stacks and the 3- and 5-value cases

For **every unsorted stack of two through five values**, `pick_algo` forces `selection_sort`, which immediately calls `min_sort`. This avoids full chunk or radix passes on tiny inputs.

- **Two values.** One `ra` reverses the unsorted pair.
- **Three values.** `sort_three` puts the largest value at the bottom. It uses `ra` if the largest is on top, `rra` if it is in the middle, and no rotation if it is already last. A final `sa` orders the first two values if needed.
- **Four values.** Move the minimum to the top by the shorter rotation direction, push it to B with `pb`, sort the remaining three if needed, then restore the minimum with `pa`.
- **Five values.** Repeat the minimum extraction twice. B now holds the second-smallest value above the smallest. Sort the remaining three if needed, then use `pa` twice. The smallest value ends up on top of A.

For example, `3 2 1` takes `ra sa`. For `5 4 3 2 1`, the program emits `rra pb rra pb ra sa pa pa`, one operation per line.

| Input size | Permutations checked | Maximum moves observed | Subject target for good performance |
| --- | ---: | ---: | ---: |
| 3 | 6 | 2 | ≤ 3 |
| 5 | 120 | 10 | ≤ 12 |

Every permutation passed the bonus checker in default mode and with each of the four selectors.

**Selector limitation.** The subject requires forced strategies to work at every size. The small-stack shortcut overrides even `--medium` and `--complex`. The benchmark still labels the requested mode or the adaptive disorder class, so its label can differ from the routine that ran.

## Algorithms and complexity

### Adaptive selection

Before any move, `disorder_calculator` counts pairs where an earlier value exceeds a later one. For at least two values, disorder is the number of these inversions divided by `n(n − 1)/2`. One value has disorder zero. A sorted stack scores 0 and a reverse-sorted stack scores 1.

For unsorted stacks larger than five, `--adaptive` uses the subject's thresholds. A forced selector chooses its row regardless of disorder.

| Adaptive disorder | Forced selector | Method | Upper bound in stack moves |
| --- | --- | --- | --- |
| Below 20% | `--simple` | Selection sort | O(n²) |
| 20% to below 50% | `--medium` | Rank chunks | O(n√n) |
| 50% or higher | `--complex` | Binary radix sort | O(n log n) |

Below 20%, we use selection sort to avoid setting up rank groups. In the middle range, grouping values limits how far we search in B. At 50% or above, at least half the pairs are inverted, so we use bit passes whose count depends on input size. These cutoffs follow the subject. Disorder alone cannot predict the fewest moves for a particular permutation.

### Simple — selection sort

Find the smallest remaining value in A, choose forward or reverse rotation based on its position, then push it to B. Once one value remains, return everything with `pa`. The minima reach B in increasing order, so the largest extracted value returns first. Each of at most n extractions costs at most O(n) moves, giving O(n²).

### Medium — chunk sort

Each value receives a rank equal to the number of smaller values. This maps signed integers to consecutive ranks from 0 through n − 1. The code divides n by the first integer greater than √n, rounding down to get the chunk width. It processes successive rank ranges, including a final partial range when needed.

Each pass pushes matching values to B and rotates past the others in A. Higher chunks land above lower ones. The program then rotates the largest remaining value in B to the top and pushes it to A. There are O(√n) passes over at most n values. During reconstruction, the current chunk is at an end of B or split across both ends, so reaching its maximum takes O(√n) rotations per value. Both phases together use O(n√n) moves.

### Complex — binary radix sort

Ranks let the same bit logic handle negative and positive input. Starting with the least significant bit, the program pushes zero-bit ranks from A to B and rotates one-bit ranks in A. Before the next pass, it examines the **next bit** in B, sends ones back to A and rotates zeros within B. This saves a full return of B after each pass. Finally, `pa` restores any remaining values. Each of O(log n) bit positions costs O(n) moves.

## Benchmark and bonus checker

`--bench` writes the initial disorder percentage with two decimal places, strategy and complexity class, total moves, and counts for all 11 operations to standard error. Standard output stays available for the checker.

```sh
ARG="3 1 2 6 5 4"
./push_swap --bench "$ARG" > moves.txt 2> stats.txt
./checker "$ARG" < moves.txt    # OK
wc -l < moves.txt              # 21
cat stats.txt
```

The checker reads one newline-terminated instruction at a time until EOF. It prints `OK` when A is sorted and B is empty, or `KO` otherwise. An unknown instruction, extra spaces or a missing final newline produces `Error` on standard error.

```sh
printf 'sa\n' | ./checker 2 1   # OK
printf 'pb\n' | ./checker 2 1   # KO
printf 'xx\n' | ./checker 2 1   # Error
```

## Contributions

We are **oumouzgu** and **chel-bou**. We built every part of the project from scratch together, using the 42 subject as our specification. We followed the same process from parsing through the bonus checker.

For each part, we first discussed the problem, the subject requirements and the edge cases. We agreed on the logic, then each of us independently wrote a complete implementation. We met again to compare our code, explain our choices, resolve differences and agree on the version to integrate. We repeated this process for every algorithm and component until the project was complete.

Both of us implemented and reviewed parsing, validation, memory management, stack operations, the small-stack routines, all four strategies, disorder measurement, benchmarking and the bonus checker.

## Resources

- **42 Push_swap subject**, chapters VI–VIII — operation rules, disorder thresholds, performance targets, README requirements and checker behavior.
- [OpenDSA — Selection Sort](https://opendsa-server.cs.vt.edu/ODSA/Books/Everything/html/SelectionSort.html) — repeated selection and its cost.
- [NIST Dictionary of Algorithms and Data Structures — Radix sort](https://xlinux.nist.gov/dads/HTML/radixsort.html) — ordering keys by successive digits.
- [GNU Make manual](https://www.gnu.org/software/make/manual/make.html) — targets, prerequisites and rebuilding.

### AI use

We used AI to review the existing source against the subject, run small-stack and invalid-input tests, and draft this README. We designed and implemented the project code ourselves.