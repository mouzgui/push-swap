# push_swap: Theory and Concepts (new subject)

> The new subject is about **time complexity** and **choosing the right algorithm for the data**, not just "sort with few moves". Verify the details against your PDF (🔍).

---

## 1. The problem

- Stack `a`: `n` distinct integers in some order. Stack `b`: empty.
- Goal: `a` sorted ascending (smallest on top), `b` empty.
- Only the 11 operations. Output = the list of operations (one per line).
- "Top" = first element.

## 2. The 11 operations

| Op | Effect |
|----|--------|
| `sa` / `sb` / `ss` | swap the first 2 elements of a / b / both |
| `pa` | move top of `b` onto `a` |
| `pb` | move top of `a` onto `b` |
| `ra` / `rb` / `rr` | rotate up: **first becomes last** (a / b / both) |
| `rra` / `rrb` / `rrr` | reverse rotate: **last becomes first** (a / b / both) |

```
a: 3 2 1 4      (3 on top)
ra  → 2 1 4 3
rra → 4 3 2 1       (from the original)
sa  → 2 3 1 4       (from the original)
pb  → a: 2 1 4   b: 3
```

`ss`, `rr`, `rrr` count as **one** operation.

---

## 3. Time complexity (the core of the new subject)

**Big-O** describes how the number of operations grows when `n` grows, ignoring constants.

| Class | Name | n = 100 | n = 500 | Typical strategy |
|-------|------|---------|---------|------------------|
| O(n²) | quadratic | ~10,000 | ~250,000 | simple |
| O(n√n) | "n root n" | ~1,000 | ~11,000 | medium |
| O(n log n) | linearithmic | ~700 | ~4,500 | complex |

(Rough orders of magnitude: real op counts depend on constants and implementation.)

**Why it matters here:** with only two stacks, you can't access arbitrary elements. Every "move" costs rotations, so an algorithm that looks at each element only a few times wins.

**Important detail:** for tiny fixed inputs (3 or 5 numbers) complexity doesn't matter: you hard-code the best sequences (O(1)). 🔍 Check the allowed operation counts for 3 and 5 numbers in your subject.

---

## 4. Disorder (the metric)

How "unsorted" is the stack? Measured by **inversions**:

> an inversion = a pair of positions `i < j` where `a[i] > a[j]`

```
disorder = inversions / (n × (n - 1) / 2)       → 0.0 (sorted) … 1.0 (reversed)
```

Example `[3, 1, 2]`: pairs → (3,1) ✔ inversion, (3,2) ✔, (1,2) ✘ → 2 / 3 ≈ 0.667 (66.7%).

- Sorted → 0%
- Fully reversed → 100%
- Random → about 50%

Calculating it is O(n²), which is fine since it's done once.

**Adaptive idea:** if the list is almost sorted, a simple algorithm may beat a heavy one; if it's very disordered, use the O(n log n) one. The thresholds (e.g. low / medium / high disorder) come from your subject 🔍.

---

## 5. Key helper concepts

- **Index normalisation:** replace values by rank. `[42, -7, 1000, 3]` → `[2, 0, 3, 1]`. Needed by medium and complex.
- **Rotation direction:** for a node at position `pos` in a stack of `size`:
  - `pos ≤ size/2` → `ra`/`rb` (cost = `pos`)
  - else → `rra`/`rrb` (cost = `size − pos`)
- **Combined ops:** if `a` and `b` both need the same direction, use `rr` / `rrr` to share moves.
- **Stable partition:** splitting by a criterion while keeping relative order (key to radix).

---

## 6. Strategy 1: Simple, O(n²)

Pick any easy quadratic idea. The most natural on two stacks is **selection-style**:

1. Find the smallest value in `a`.
2. Rotate it to the top with `ra` or `rra` (cheaper direction).
3. `pb`.
4. Repeat until `a` is empty (or has 3 left → small sort).
5. `pa` everything back (since `b` received values in increasing order, `a` ends up sorted if `b` is built correctly; check the order on paper).

Each of the `n` extractions costs up to `n/2` rotations → O(n²).

*Alternatives:* insertion-style (push to `b`, insert in the right place), bubble-style (compare the top two with `sa`/`ra` loops).

**Good when:** `n` small or the list is nearly sorted.

---

## 7. Strategy 2: Medium, O(n√n)

**Idea:** split into about √n ranges of about √n numbers (by index).

For n = 100: ~10 ranges of 10 numbers.

1. Normalise to indexes.
2. For each range (lowest first): scan `a`, `pb` every element whose index is in that range (rotate `a` to reach them cheaply).
3. When all are in `b`: repeatedly bring the **largest** index to the top of `b` (`rb` or `rrb`, shortest way) and `pa`.

Why O(n√n)? Each element is touched about √n times (finding the right spot inside a block of √n).

**Tuning:** the range size is the experiment. Test `√n`, `√n/2`, `2√n`... and measure.

*Variation:* sort inside `b` while pushing so that `b` stays loosely ordered by range.

---

## 8. Strategy 3: Complex, O(n log n), binary radix sort

**Idea:** sort bit by bit, from the least significant bit (LSD), using indexes so values are `0..n-1`.

```
for bit in 0 .. (bits needed for n-1) - 1:
    repeat n times:
        if (top of a).index has bit == 0:  pb
        else:                              ra
    while b not empty:                     pa
```

- Each pass is a **stable partition** by one bit.
- After the last bit, `a` is sorted.
- Number of passes = `⌈log₂ n⌉`, each pass costs about `2n` ops → O(n log n).

Why indexes? Negative numbers and big gaps would break the bit logic; ranks are non-negative and compact.

---

## 9. Strategy 4: Adaptive

```
disorder = compute_disorder(a)
if disorder < low_threshold      → simple
else if disorder < high_threshold → medium
else                             → complex
```

If a strategy flag is given, **force** it. If no flag, adaptive is the default. Explain in your defense **why you chose your thresholds** (with measurements!).

---

## 10. `--bench` statistics

Collected during sorting, printed to **stderr** at the end:

- disorder percentage (computed **before** sorting)
- strategy used (and its theoretical complexity)
- total number of operations
- number of each operation (`sa`, `sb`, ..., `rrr`)

Design tip: keep a global-free counter (e.g. a struct passed around, or counters in the stack structure), incremented inside each operation function. Follow the **exact output format** from the subject 🔍.

---

## 11. Data structure choices

| Structure | Pros | Cons |
|-----------|------|------|
| Array | simple indexing | shifting on push/rotate |
| Singly linked list | easy push/rotate | reverse rotate needs a walk |
| **Doubly linked list** | everything O(1) | more pointers |
| Circular doubly linked list | rotations are pointer moves | harder to debug |

Only **printed operations** are counted, not CPU time, so any works. Whatever you pick, **both teammates must agree** and understand it.

---

## 12. Parsing rules recap

- Token: `[+-]?[0-9]+`, within `INT_MIN..INT_MAX` (use `long` to check)
- Duplicates → `Error` (`"1 01"` are duplicates)
- Arguments may contain several numbers in one string
- Flags are not numbers: parse them before the numbers
- Errors go to **stderr**; `--bench` also goes to **stderr** (don't mix them up)

---

## 13. Common mistakes

- Writing `--bench` output to stdout (breaks `| ./checker`)
- Printing `Error` to stdout
- Output for an already sorted list
- Leaks on error paths (partial parsing)
- Integer division when computing disorder (`inv / pairs` = 0 in C!)
- Strategy works for 100 but fails for 2, 3, 4, 5
- Radix without normalisation (negative numbers!)
- Hard-coded thresholds with no measurements to justify them
- One teammate not understanding the other's algorithm

---

## 14. Defense questions (both members must answer)

1. What does each complexity class mean? Why is your simple one O(n²)?
2. How is disorder computed? What is its value for sorted / reversed / random input?
3. How does adaptive choose? Why those thresholds?
4. Why are indexes needed for radix?
5. Why is `--bench` on stderr?
6. How do you handle duplicates, overflow and bad flags?
7. Where could memory leak, and how did you test it?
8. Who wrote what, and what did each person learn from the other's part?

---

## 15. Glossary

| Term | Meaning |
|------|---------|
| Inversion | pair out of order |
| Disorder | inversions ÷ all possible pairs |
| Index / rank | position of a value in the sorted list |
| Stable partition | split that keeps relative order |
| Big-O | growth rate of operations vs `n` |
| Adaptive | chooses the algorithm from the data |