# push_swap (new subject, team of 2): Step-by-Step Roadmap

> ⚠️ **Source note:** this plan is built from several students' public repos for the new version of the subject (v1.2, "New Core" group project), not from the official PDF. **The subject PDF and evaluation sheet always win.** Anything marked 🔍 must be verified in your PDF.

---

## 0. What changed compared to the old push_swap

| Old subject | New subject (v1.2, as seen in student repos) |
|---|---|
| Solo project | **Group project, 2 people** |
| One algorithm, minimise ops | **Four strategies** selected by a flag |
| Just sort | A **disorder metric** is computed before sorting |
| No stats | **`--bench`** mode prints statistics on **stderr** |
| Score by op-count thresholds | Focus on **time complexity classes** (O(n²), O(n√n), O(n log n)) 🔍 |
| README optional-ish | README with **both logins**, description, instructions, resources, **AI usage disclosure** 🔍 |

### Program usage (to confirm in your subject 🔍)

```bash
./push_swap [--simple | --medium | --complex | --adaptive] [--bench] <numbers...>
```

| Flag | Strategy | Complexity |
|------|----------|-----------|
| `--simple` | simple algorithm (selection/bubble/insertion-like) | O(n²) |
| `--medium` | range / chunk based | O(n√n) |
| `--complex` | radix-like | O(n log n) |
| `--adaptive` (or **no flag**) | picks one of the above from the **disorder** value | depends |
| `--bench` | prints stats to **stderr**: disorder %, strategy used, total ops, count per operation | n/a |

Unchanged rules: two stacks, the 11 operations, `Error\n` on stderr for bad input (non-integers, duplicates, out of `int` range), no output for no args / already sorted, no leaks, norminette, Makefile rules.

---

## 1. Kick-off (both members, together, Day 1)

- [ ] Both read the **whole subject** separately, then compare notes: list every requirement in a shared file
- [ ] Read `02_push_swap_theory.md` and `03_team_workflow.md`
- [ ] Decide the **data structure** and the **header** together (this is the contract between you two)
- [ ] Decide the **function names and prototypes** of the shared API (see file 03)
- [ ] Create the shared repo, add `.gitignore`, agree on branches and commit style
- [ ] Split the work (suggested split in file 03)
- [ ] Book regular sync times (even 15 min every day helps)

---

## 2. Phase A: Foundation (Day 1-2)

- [ ] Makefile (`NAME`, `all`, `clean`, `fclean`, `re`, `bonus`, flags `-Wall -Wextra -Werror`, no relink)
- [ ] Header with structs and prototypes
- [ ] Stack structure + helpers: push node, pop node, size, last node, min/max, `is_sorted`
- [ ] Free function for stacks (used on every exit path)

---

## 3. Phase B: Parsing and argument handling

**Valid values:** `./push_swap 3 2 1`, `./push_swap "3 2 1"`, mix of both, flags before the numbers.

- [ ] Detect and parse flags (`--simple`, `--medium`, `--complex`, `--adaptive`, `--bench`)
- [ ] 🔍 Decide what happens with **two strategy flags at once** or an **unknown flag** (check subject: most likely `Error`)
- [ ] Split numbers, validate `[+-]?[0-9]+`, range check with `long`, detect duplicates
- [ ] Errors → free everything, `Error\n` on **stderr**, exit
- [ ] No numbers → print nothing
- [ ] Already sorted / one number → print nothing
- [ ] Test: `""`, `"+"`, `"-"`, `"1 2 a"`, `2147483648`, `-2147483649`, `1 01`, `"  1   2 "`, flags with no numbers

---

## 4. Phase C: The 11 operations

- [ ] `sa sb ss pa pb ra rb rr rra rrb rrr`: each prints its own name
- [ ] Safe on empty stacks / stacks with 1 element
- [ ] Optional debug printer (remove before submit)
- [ ] Counter for each operation (needed later for `--bench`)

---

## 5. Phase D: Disorder metric

Computed **before sorting**, as a value from 0 to 1 (0% to 100%).

- [ ] Count **inversions**: number of pairs `(i, j)` with `i < j` and `a[i] > a[j]`
- [ ] `disorder = inversions / total_pairs`, where `total_pairs = n(n-1)/2`
- [ ] Avoid integer division (use `double`, or compare using cross-multiplication) 🔍 check whether floats are allowed
- [ ] Edge cases: `n < 2` → 0
- [ ] Test: sorted → 0, reversed → 1 (100%)

---

## 6. Phase E: Strategies

### E1. Common helpers (needed by all)
- [ ] **Index normalisation** (replace values by rank 0..n-1)
- [ ] Position finder, rotation-direction chooser (`ra` vs `rra`)
- [ ] Sort for **2, 3, and 5** numbers ("special small cases" 🔍 check allowed op counts for 3 and 5)

### E2. `--simple`: O(n²)
- [ ] Pick one: selection-style (push smallest to `b`, then push all back), insertion-style or bubble-style
- [ ] Selection-style is the most natural on two stacks

### E3. `--medium`: O(n√n)
- [ ] Normalise to indexes
- [ ] Split indexes into about **√n ranges** of about **√n** numbers
- [ ] Push range by range to `b`, then bring the biggest back to `a` (or the equivalent variation)
- [ ] Tune the range size

### E4. `--complex`: O(n log n)
- [ ] Binary **radix sort** on indexes (bit by bit, `pb` for 0, `ra` for 1, then `pa` all)

### E5. `--adaptive`
- [ ] Compute disorder
- [ ] Pick the strategy from disorder thresholds 🔍 (student repos commonly use something like low → simple, medium → medium, high → complex; **use the thresholds in your subject**)
- [ ] This is also the **default** when no strategy flag is given

---

## 7. Phase F: `--bench`

- [ ] Output goes to **stderr** only (stdout must stay clean for the checker pipe)
- [ ] Print: disorder percentage, strategy used (+ its complexity class), total ops, count per operation 🔍 (follow the **exact format** in the subject)
- [ ] Test that `./push_swap --bench ... 2>/dev/null | ./checker ...` still works

---

## 8. Phase G: Testing (do this continuously, not at the end)

```bash
# random 100 / 500 list, any strategy
ARG=$(shuf -i 0-9999 -n 500 | tr '\n' ' ')
./push_swap --complex $ARG | wc -l
./push_swap --complex $ARG | ./checker_linux $ARG
./push_swap --adaptive --bench $ARG 2> bench.txt | ./checker_linux $ARG
```

- [ ] Every strategy × sizes 2, 3, 5, 10, 100, 500, 1000
- [ ] Every strategy × shapes: random, sorted, reversed, nearly sorted, many small swaps
- [ ] Record op counts in a table (min / avg / max) and compare with the thresholds in your evaluation sheet 🔍
- [ ] Verify the adaptive mode chooses sensibly on each shape
- [ ] Error-case test list from Phase B
- [ ] `valgrind --leak-check=full` and `-fsanitize=address`
- [ ] `norminette`

---

## 9. Phase H: Bonus (only when mandatory is perfect)

- [ ] `checker`: reads operations from stdin (your own `get_next_line` or reads), applies them, prints `OK` / `KO`, `Error` for invalid operations or arguments
- [ ] Test: wrong operation name, pushing from an empty stack, unsorted result, trailing spaces

---

## 10. Phase I: README and defense preparation

- [ ] First line (🔍 check exact wording): *This project has been created as part of the 42 curriculum by login1, login2.*
- [ ] Sections: Description, Instructions, Resources, **algorithm explanations**, justification for each strategy
- [ ] **AI usage disclosure:** what each person used AI for (be honest and specific)
- [ ] **Both members** must be able to explain **every** part of the code, including the part they didn't write
- [ ] Prepare: why these algorithms, why those adaptive thresholds, complexity of each in your own words

---

## 11. Final checklist

- [ ] `make fclean && make`: no warnings, no relink
- [ ] No forbidden functions (`nm ./push_swap`)
- [ ] No leaks, no crashes
- [ ] Norminette clean for **all** files
- [ ] Repo contains only what's needed, correct repo submitted
- [ ] Both members have the same final version pulled

---

## Progress log

| Date | Who | What was done | Blockers |
|------|-----|---------------|----------|
|      |     |               |          |
|      |     |               |          |