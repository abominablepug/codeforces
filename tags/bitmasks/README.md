# bitmasks

[← All Tags](../README.md) · [Analytics Hub](../../data/README.md) · [By Difficulty](../../ratings/README.md) · [Main Guide](../../README.md)

**7** solved · rating **1000–1300**

**Frequently paired with:** [greedy](../greedy/) (6), [math](../math/) (3), [two pointers](../two-pointers/) (1), [brute force](../brute-force/) (1), [implementation](../implementation/) (1)

```mermaid
xychart-beta
    title "bitmasks — Solutions by Difficulty"
    x-axis ["1000", "1100", "1200", "1300"]
    y-axis "Solved" 0 --> 3
    bar [1, 1, 1, 2]
```

## Solved Problems

| Rating | Problem | Solution | Companion Tags | Completed |
| :---: | :--- | :--- | :--- | :---: |
| [1000](../../ratings/1000/) | [1847B - Hamon Odyssey](https://codeforces.com/contest/1847/problem/B) | [hamonOdyssey.cpp](../../ratings/1000/hamonOdyssey.cpp) | [greedy](../greedy/), [two pointers](../two-pointers/) | 2026-12-22 |
| [1100](../../ratings/1100/) | [2261B - What's the Capital of France?](https://codeforces.com/contest/2261/problem/B) | [whatsTheCapitalOfFrance.cpp](../../ratings/1100/whatsTheCapitalOfFrance.cpp) | [greedy](../greedy/), [math](../math/) | 2026-12-25 |
| [1200](../../ratings/1200/) | [1420B - Rock and Lever](https://codeforces.com/contest/1420/problem/B) | [rockAndLever.cpp](../../ratings/1200/rockAndLever.cpp) | [math](../math/) | 2026-11-14 |
| [1300](../../ratings/1300/) | [1669H - Maximal AND](https://codeforces.com/contest/1669/problem/H) | [maximalAND.cpp](../../ratings/1300/maximalAND.cpp) | [greedy](../greedy/), [math](../math/) | 2026-11-07 |
| [1300](../../ratings/1300/) | [1926D - Vlad and Division](https://codeforces.com/contest/1926/problem/D) | [vladAndDivision.cpp](../../ratings/1300/vladAndDivision.cpp) | [greedy](../greedy/) | 2026-11-14 |
| [unrated](../../ratings/unrated/) | [2305B - Stable Wall](https://codeforces.com/contest/2305/problem/B) | [stableWall.cpp](../../ratings/unrated/stableWall.cpp) | [brute force](../brute-force/), [greedy](../greedy/), [implementation](../implementation/), [sortings](../sortings/) | 2026-12-26 |
| [unrated](../../ratings/unrated/) | [2305D - Separate Lily Pads](https://codeforces.com/contest/2305/problem/D) | [separateLilyPads.cpp](../../ratings/unrated/separateLilyPads.cpp) | [data structures](../data-structures/), [greedy](../greedy/) | 2026-12-26 |

## Suggested Sprint — Bitwise Column Independence (`AND` / `OR` / `XOR`) *(Sprint 1 · 2/4)*

Since bitwise operations never carry across positions, analyze the 30 bit columns independently and lock in decisions from MSB down to LSB. Later steps mix bitwise constraints with sums where carries reappear.

1. [x] **1200** · [1420B - Rock and Lever](https://codeforces.com/contest/1420/problem/B) — [rockAndLever.cpp](../../ratings/1200/rockAndLever.cpp)
2. [x] **1300** · [1926D - Vlad and Division](https://codeforces.com/contest/1926/problem/D) — [vladAndDivision.cpp](../../ratings/1300/vladAndDivision.cpp)
3. [ ] **1400** · [1918C - XOR-distance](https://codeforces.com/contest/1918/problem/C)
4. [ ] **1500** · [2203C - Test Generator](https://codeforces.com/contest/2203/problem/C)
