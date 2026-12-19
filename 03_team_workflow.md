# push_swap: Team Workflow (2 members)

> Both members get the same grade and both are questioned in the defense. Split the work, but **both must understand everything**.

---

## 1. Suggested split

| Member A: "Core" | Member B: "Algorithms" |
|---|---|
| Makefile | Index normalisation |
| Header + stack structure | Small sorts (2, 3, 5) |
| Parsing + flags + errors | `--simple`, `--medium`, `--complex` |
| 11 operations + counters | Disorder metric |
| `--bench` output | `--adaptive` + thresholds |
| Bonus `checker` | Benchmark scripts and test tables |

**Swap review roles:** A reviews B's code and vice versa (and each must explain the other's part).

If you prefer a different split (e.g. one algorithm each), that's fine; just write it down.

---

## 2. Contract first (do this together before coding)

Agree on prototypes in the header, for example (names are just examples):

```c
/* stack */
t_stack *stack_new(void);
void     stack_free(t_stack *s);
int      stack_size(t_stack *s);
int      is_sorted(t_stack *s);

/* operations (each prints its name and increments its counter) */
void sa(t_ctx *ctx);  void sb(t_ctx *ctx);  void ss(t_ctx *ctx);
void pa(t_ctx *ctx);  void pb(t_ctx *ctx);
void ra(t_ctx *ctx);  void rb(t_ctx *ctx);  void rr(t_ctx *ctx);
void rra(t_ctx *ctx); void rrb(t_ctx *ctx); void rrr(t_ctx *ctx);

/* algorithms (Member B writes, Member A calls) */
double compute_disorder(t_stack *a);
void   sort_simple(t_ctx *ctx);
void   sort_medium(t_ctx *ctx);
void   sort_complex(t_ctx *ctx);
void   sort_adaptive(t_ctx *ctx);
```

A single `t_ctx` struct holding stack `a`, stack `b`, operation counters, chosen strategy and bench flag avoids globals (check the subject on globals 🔍).

---

## 3. Git workflow

- `main` always compiles and passes norminette
- One branch per feature: `feat/parsing`, `feat/radix`, `feat/bench`
- Small commits, clear messages: `parsing: reject duplicates`
- Pull before you push; never force-push `main`
- Merge via review: the other member reads the diff and **runs it**
- Tag stable points: `git tag v0.1-ops-done`

Daily routine: `git pull` → work → `make && norminette` → commit → push.

---

## 4. Calendar (adapt to your deadline)

| Block | Goal | Done when |
|-------|------|-----------|
| 1 | Kick-off, header contract, repo, Makefile | both can compile an empty project |
| 2 | Parsing + stack + 11 ops (A) · indexing + small sorts (B) | `sa/ra/...` verified by hand; 3 and 5 sorted |
| 3 | Disorder + simple (B) · flags + counters (A) | `--simple` works end to end |
| 4 | Medium + complex (B) · `--bench` (A) | all flags work, checker says OK |
| 5 | Adaptive + threshold tuning (both) · bonus checker (A) | tables of measurements |
| 6 | Leaks, norminette, error cases, README, cross-explanations | defense rehearsal |

---

## 5. Integration checkpoints

- [ ] After block 2: A's ops can be called from B's algorithm without changes
- [ ] After block 4: all four flags run and `./push_swap ... | ./checker_linux ...` prints OK
- [ ] After block 5: stdout has only operations; stderr has only `Error` / bench
- [ ] Before submitting: fresh clone → `make` → run all tests

---

## 6. Test matrix to share

| Size | Shape | simple | medium | complex | adaptive |
|------|-------|--------|--------|---------|----------|
| 2, 3, 5 | all permutations | | | | |
| 10 | random | | | | |
| 100 | random / sorted / reversed / nearly sorted | | | | |
| 500 | random / sorted / reversed / nearly sorted | | | | |
| 1000 | random | | | | |

Fill each cell with **max ops** and "OK"/"KO" from the checker.

---

## 7. README checklist (both names!)

- [ ] First line mentions the 42 curriculum and **both logins** 🔍
- [ ] Description of the project and the 4 strategies
- [ ] Instructions: build and usage examples with flags and `--bench`
- [ ] Algorithm explanations and complexity justification
- [ ] Resources list
- [ ] **AI usage:** per member, what you used it for and what you did yourselves

---

## 8. Defense preparation

- Each member explains **the other's** code in a mock defense
- Prepare a live demo: random 100 with `--adaptive --bench`, one forced strategy, one error case
- Know your numbers: ops per strategy for 100 and 500, and why the adaptive thresholds were chosen
- Be honest about what each person built

---

## 9. Communication tips

- Write decisions in a shared notes file (what, why, who)
- Blocked for more than 30 minutes? Tell your partner
- Don't rewrite each other's code silently: discuss, then change
- Celebrate each checkpoint 🙂
