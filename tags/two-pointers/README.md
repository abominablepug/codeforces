# two pointers

[← All Tags](../README.md) · [Analytics Hub](../../data/README.md) · [By Difficulty](../../ratings/README.md) · [Main Guide](../../README.md)

**7** solved · rating **1000–1300**

**Frequently paired with:** [greedy](../greedy/) (5), [binary search](../binary-search/) (3), [math](../math/) (2), [data structures](../data-structures/) (2), [sortings](../sortings/) (2)

```mermaid
xychart-beta
    title "two pointers — Solutions by Difficulty"
    x-axis ["1000", "1100", "1200", "1300"]
    y-axis "Solved" 0 --> 4
    bar [3, 1, 2, 1]
```

## Solved Problems

| Rating | Problem | Solution | Companion Tags | Completed |
| :---: | :--- | :--- | :--- | :---: |
| [1000](../../ratings/1000/) | [1840C - Ski Resort](https://codeforces.com/contest/1840/problem/C) | [skiResort.cpp](../../ratings/1000/skiResort.cpp) | [combinatorics](../combinatorics/), [math](../math/) | 2026-11-14 |
| [1000](../../ratings/1000/) | [1847B - Hamon Odyssey](https://codeforces.com/contest/1847/problem/B) | [hamonOdyssey.cpp](../../ratings/1000/hamonOdyssey.cpp) | [bitmasks](../bitmasks/), [greedy](../greedy/) | 2026-12-22 |
| [1000](../../ratings/1000/) | [2034B - Rakhsh's Revival](https://codeforces.com/contest/2034/problem/B) | [rakhshsRevival.cpp](../../ratings/1000/rakhshsRevival.cpp) | [data structures](../data-structures/), [greedy](../greedy/), [implementation](../implementation/) | 2027-01-01 |
| [1100](../../ratings/1100/) | [2193D - Monster Game](https://codeforces.com/contest/2193/problem/D) | [monsterGame.cpp](../../ratings/1100/monsterGame.cpp) | [binary search](../binary-search/), [sortings](../sortings/) | 2026-11-07 |
| [1200](../../ratings/1200/) | [1982C - Boring Day](https://codeforces.com/contest/1982/problem/C) | [boringDay.cpp](../../ratings/1200/boringDay.cpp) | [binary search](../binary-search/), [data structures](../data-structures/), [dp](../dp/), [greedy](../greedy/) | 2026-04-15 |
| [1200](../../ratings/1200/) | [2161C - Loyalty](https://codeforces.com/contest/2161/problem/C) | [loyalty.cpp](../../ratings/1200/loyalty.cpp) | [constructive algorithms](../constructive-algorithms/), [greedy](../greedy/), [sortings](../sortings/) | 2026-04-14 |
| [1300](../../ratings/1300/) | [1794C - Scoring Subsequences](https://codeforces.com/contest/1794/problem/C) | [scoringSubsequences.cpp](../../ratings/1300/scoringSubsequences.cpp) | [binary search](../binary-search/), [greedy](../greedy/), [math](../math/) | 2025-11-02 |

## Suggested Sprint — Sliding Window & Monotonic Subarray Validity *(Sprint 1 · 0/4)*

Verify window monotonicity first (shrinking `L` preserves validity); then advance `R` one step at a time and pull `L` forward in a `while` loop for `O(n)` total work.

1. [ ] **1300** · [1364B - Most socially-distanced subsequence](https://codeforces.com/contest/1364/problem/B)
2. [ ] **1400** · [2033C - Sakurako's Field Trip](https://codeforces.com/contest/2033/problem/C)
3. [ ] **1500** · [2069C - Beautiful Sequence](https://codeforces.com/contest/2069/problem/C)
4. [ ] **1600** · [1774D - Same Count One](https://codeforces.com/contest/1774/problem/D)
