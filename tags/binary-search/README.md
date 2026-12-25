# binary search

[← All Tags](../README.md) · [Analytics Hub](../../data/README.md) · [By Difficulty](../../ratings/README.md) · [Main Guide](../../README.md)

**4** solved · rating **1100–1300**

**Frequently paired with:** [two pointers](../two-pointers/) (3), [greedy](../greedy/) (2), [math](../math/) (2), [sortings](../sortings/) (1), [data structures](../data-structures/) (1)

```mermaid
xychart-beta
    title "binary search — Solutions by Difficulty"
    x-axis ["1100", "1200", "1300"]
    y-axis "Solved" 0 --> 3
    bar [1, 2, 1]
```

## Solved Problems

| Rating | Problem | Solution | Companion Tags | Completed |
| :---: | :--- | :--- | :--- | :---: |
| [1100](../../ratings/1100/) | [2193D - Monster Game](https://codeforces.com/contest/2193/problem/D) | [monsterGame.cpp](../../ratings/1100/monsterGame.cpp) | [sortings](../sortings/), [two pointers](../two-pointers/) | 2026-11-07 |
| [1200](../../ratings/1200/) | [1982C - Boring Day](https://codeforces.com/contest/1982/problem/C) | [boringDay.cpp](../../ratings/1200/boringDay.cpp) | [data structures](../data-structures/), [dp](../dp/), [greedy](../greedy/), [two pointers](../two-pointers/) | 2026-04-15 |
| [1200](../../ratings/1200/) | [2020B - Brightness Begins](https://codeforces.com/contest/2020/problem/B) | [brightnessBegins.cpp](../../ratings/1200/brightnessBegins.cpp) | [math](../math/) | 2026-04-13 |
| [1300](../../ratings/1300/) | [1794C - Scoring Subsequences](https://codeforces.com/contest/1794/problem/C) | [scoringSubsequences.cpp](../../ratings/1300/scoringSubsequences.cpp) | [greedy](../greedy/), [math](../math/), [two pointers](../two-pointers/) | 2025-11-02 |

## Suggested Sprint — Monotonic Predicate (Search on the Answer) *(Sprint 1 · 0/4)*

Reframe 'find the optimal `X`' into a yes/no threshold check `can(X)` with a single true-to-false cutoff. Start with direct `O(n)` arithmetic checks, then build greedy sweep simulations inside `can(X)` as constraints tighten.

1. [ ] **1300** · [2022B - Kar Salesman](https://codeforces.com/contest/2022/problem/B)
2. [ ] **1400** · [2132C2 - The Cunning Seller (hard version)](https://codeforces.com/contest/2132/problem/C2)
3. [ ] **1500** · [2183C - War Strategy](https://codeforces.com/contest/2183/problem/C)
4. [ ] **1600** · [2232C2 - Seating Arrangement (Hard Version)](https://codeforces.com/contest/2232/problem/C2)
