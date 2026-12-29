# dp

[← All Tags](../README.md) · [Analytics Hub](../../data/README.md) · [By Difficulty](../../ratings/README.md) · [Main Guide](../../README.md)

**9** solved · rating **800–1500**

**Frequently paired with:** [math](../math/) (3), [brute force](../brute-force/) (3), [greedy](../greedy/) (3), [implementation](../implementation/) (2), [dfs and similar](../dfs-and-similar/) (1)

```mermaid
xychart-beta
    title "dp — Solutions by Difficulty"
    x-axis ["800", "900", "1000", "1100", "1200", "1300", "1400", "1500"]
    y-axis "Solved" 0 --> 3
    bar [1, 1, 1, 1, 1, 1, 1, 2]
```

## Solved Problems

| Rating | Problem | Solution | Companion Tags | Completed |
| :---: | :--- | :--- | :--- | :---: |
| [800](../../ratings/0800/) | [2274A - The Projections of Paco](https://codeforces.com/contest/2274/problem/A) | [theProjectionsOfPaco.cpp](../../ratings/0800/theProjectionsOfPaco.cpp) | [dfs and similar](../dfs-and-similar/), [hashing](../hashing/), [implementation](../implementation/), [math](../math/) | 2026-11-10 |
| [900](../../ratings/0900/) | [2238B - Crimson Triples](https://codeforces.com/contest/2238/problem/B) | [crimsonTriples.cpp](../../ratings/0900/crimsonTriples.cpp) | [math](../math/), [number theory](../number-theory/) | 2026-12-28 |
| [1000](../../ratings/1000/) | [1941B - Rudolf and 121](https://codeforces.com/contest/1941/problem/B) | [rudolfAnd121.cpp](../../ratings/1000/rudolfAnd121.cpp) | [brute force](../brute-force/), [greedy](../greedy/), [math](../math/) | 2026-12-21 |
| [1100](../../ratings/1100/) | [1948B - Array Fix](https://codeforces.com/contest/1948/problem/B) | [arrayFix.cpp](../../ratings/1100/arrayFix.cpp) | [brute force](../brute-force/), [greedy](../greedy/), [implementation](../implementation/) | 2025-11-01 |
| [1200](../../ratings/1200/) | [1982C - Boring Day](https://codeforces.com/contest/1982/problem/C) | [boringDay.cpp](../../ratings/1200/boringDay.cpp) | [binary search](../binary-search/), [data structures](../data-structures/), [greedy](../greedy/), [two pointers](../two-pointers/) | 2026-04-15 |
| [1300](../../ratings/1300/) | [189A - Cut Ribbon](https://codeforces.com/contest/189/problem/A) | [cutRibbon.cpp](../../ratings/1300/cutRibbon.cpp) | [brute force](../brute-force/) | 2026-11-08 |
| [1400](../../ratings/1400/) | [698A - Vacations](https://codeforces.com/contest/698/problem/A) | [vacations.cpp](../../ratings/1400/vacations.cpp) | — | 2026-11-08 |
| [1500](../../ratings/1500/) | [1842C - Tenzing and Balls](https://codeforces.com/contest/1842/problem/C) | [tenzingAndBalls.cpp](../../ratings/1500/tenzingAndBalls.cpp) | — | 2026-11-08 |
| [1500](../../ratings/1500/) | [1881E - Block Sequence](https://codeforces.com/contest/1881/problem/E) | [blockSequence.cpp](../../ratings/1500/blockSequence.cpp) | — | 2026-11-07 |

## Suggested Sprint — Linear States & Decision Boundaries *(Sprint 1 · 3/4)*

Define `dp[i]` around the minimal state needed at position `i` and isolate the exact boundary choice (skip, extend, or jump). Early steps use direct `O(1)` transitions; later problems require prefix extremes or refactoring states to drop an inner loop.

1. [x] **1300** · [189A - Cut Ribbon](https://codeforces.com/contest/189/problem/A) — [cutRibbon.cpp](../../ratings/1300/cutRibbon.cpp)
2. [x] **1400** · [698A - Vacations](https://codeforces.com/contest/698/problem/A) — [vacations.cpp](../../ratings/1400/vacations.cpp)
3. [x] **1500** · [1842C - Tenzing and Balls](https://codeforces.com/contest/1842/problem/C) — [tenzingAndBalls.cpp](../../ratings/1500/tenzingAndBalls.cpp)
4. [ ] **1600** · [1875D - Jellyfish and Mex](https://codeforces.com/contest/1875/problem/D)
