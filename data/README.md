# Progress Data & Analytics Hub

[← Main Guide](../README.md) · [By Difficulty →](../ratings/README.md) · [By Topic Tag →](../tags/README.md)

| Total Solved | Rating Span | Comfort Zone | Next Target | Topics Practiced | Sprints (Active / Done) |
| :---: | :---: | :---: | :---: | :---: | :---: |
| **65** | **800–1500** | **1000** | **1500–1600** | **20 / 37** | **2 / 0** |

## Difficulty Progression & Tier Mix

```mermaid
xychart-beta
    title "Difficulty Distribution (800 to Target)"
    x-axis ["800", "900", "1000", "1100", "1200", "1300", "1400", "1500", "1600"]
    y-axis "Problems Solved" 0 --> 17
    bar [14, 14, 7, 9, 7, 5, 1, 2, 0]
```

```mermaid
pie showData
    title Archive Share by Difficulty Tier
    "800-900 Introductory" : 28
    "1000-1100 Foundation" : 16
    "1200-1300 Intermediate" : 12
    "1400-1500 Upper-Int" : 3
    "Unrated" : 6
```

See [`ratings/README.md`](../ratings/README.md) for per-tier folders (`0800/`, `0900/`, …) and topic breakdowns at each rating.

## Solve Velocity & Cumulative Timeline

```mermaid
xychart-beta
    title "Monthly Solves (Bar) & Cumulative Archive (Line)"
    x-axis ["2025-11", "2026-04", "2026-11", "2026-12"]
    y-axis "Problems" 0 --> 75
    bar [5, 6, 26, 28]
    line [5, 11, 37, 65]
```

| Month | Solved | Cumulative | Avg Rating | Peak Rating |
| :---: | :---: | :---: | :---: | :---: |
| `2025-11` | 5 | 5 | 1140 | 1300 |
| `2026-04` | 6 | 11 | 1183 | 1200 |
| `2026-11` | 26 | 37 | 1004 | 1500 |
| `2026-12` | 28 | 65 | 959 | 1100 |

## Topic Coverage Snapshot

```mermaid
xychart-beta
    title "Top 10 Practiced Topics"
    x-axis ["greedy", "math", "impl", "constructive", "dp", "sortings", "bitmasks", "brute force", "strings", "2 pointers"]
    y-axis "Problems Solved" 0 --> 38
    bar [33, 31, 22, 14, 9, 9, 7, 7, 6, 6]
```

Full 37-topic mastery breakdown, core blind spots, and per-tag difficulty charts live in [`tags/README.md`](../tags/README.md).

## Suggested Challenges (Spoiler-Free)

| Problem | Rating |
| :--- | :---: |
| [1917B - Erase First or Second Letter](https://codeforces.com/contest/1917/problem/B) | 1100 |
| [1857D - Strong Vertices](https://codeforces.com/contest/1857/problem/D) | 1300 |
| [1915F - Greetings](https://codeforces.com/contest/1915/problem/F) | 1500 |
| [1920C - Partitioning the Array](https://codeforces.com/contest/1920/problem/C) | 1600 |

## Featured Learning Sprints

Ordered 4-problem progressions targeting a specific algorithmic pattern. Solving problems checks off steps automatically; completing all steps unlocks the next track. *(Browse all 37 topic sprints in [`tags/README.md`](../tags/README.md).)*

### [dp](../tags/dp/) — Linear States & Decision Boundaries *(Sprint 1 · 3/4)*

Define `dp[i]` around the minimal state needed at position `i` and isolate the exact boundary choice (skip, extend, or jump). Early steps use direct `O(1)` transitions; later problems require prefix extremes or refactoring states to drop an inner loop.

1. [x] **1300** · [189A - Cut Ribbon](https://codeforces.com/contest/189/problem/A) — [cutRibbon.cpp](../ratings/1300/cutRibbon.cpp)
2. [x] **1400** · [698A - Vacations](https://codeforces.com/contest/698/problem/A) — [vacations.cpp](../ratings/1400/vacations.cpp)
3. [x] **1500** · [1842C - Tenzing and Balls](https://codeforces.com/contest/1842/problem/C) — [tenzingAndBalls.cpp](../ratings/1500/tenzingAndBalls.cpp)
4. [ ] **1600** · [1875D - Jellyfish and Mex](https://codeforces.com/contest/1875/problem/D)

### [bitmasks](../tags/bitmasks/) — Bitwise Column Independence (`AND` / `OR` / `XOR`) *(Sprint 1 · 2/4)*

Since bitwise operations never carry across positions, analyze the 30 bit columns independently and lock in decisions from MSB down to LSB. Later steps mix bitwise constraints with sums where carries reappear.

1. [x] **1200** · [1420B - Rock and Lever](https://codeforces.com/contest/1420/problem/B) — [rockAndLever.cpp](../ratings/1200/rockAndLever.cpp)
2. [x] **1300** · [1926D - Vlad and Division](https://codeforces.com/contest/1926/problem/D) — [vladAndDivision.cpp](../ratings/1300/vladAndDivision.cpp)
3. [ ] **1400** · [1918C - XOR-distance](https://codeforces.com/contest/1918/problem/C)
4. [ ] **1500** · [2203C - Test Generator](https://codeforces.com/contest/2203/problem/C)

### [data structures](../tags/data-structures/) — Ordered Sets, Frequency Maps & Heaps *(Sprint 1 · 0/4)*

Maintain dynamic min/max, predecessor/successor (`set` / `multiset`), or active counts (`map` / `priority_queue`) during a single pass. Later steps pair greedy heap eviction with running prefix balances.

1. [ ] **1100** · [1800C2 - Powering the Hero (hard version)](https://codeforces.com/contest/1800/problem/C2)
2. [ ] **1200** · [1790D - Matryoshkas](https://codeforces.com/contest/1790/problem/D)
3. [ ] **1300** · [1915E - Romantic Glasses](https://codeforces.com/contest/1915/problem/E)
4. [ ] **1400** · [2014D - Robert Hood and Mrs Hood](https://codeforces.com/contest/2014/problem/D)

### [combinatorics](../tags/combinatorics/) — Rule of Product, Complements & Pair Contributions *(Sprint 1 · 0/4)*

Count invalid cases via the complement or sum how many valid configurations each individual element/pair contributes to. Later problems sort first so valid partner counts reduce to clean index arithmetic.

1. [ ] **1100** · [1827A - Counting Orders](https://codeforces.com/contest/1827/problem/A)
2. [ ] **1200** · [1922B - Forming Triangles](https://codeforces.com/contest/1922/problem/B)
3. [ ] **1300** · [1931D - Divisible Pairs](https://codeforces.com/contest/1931/problem/D)
4. [ ] **1400** · [2264C - Madamant's Skating Dynasty](https://codeforces.com/contest/2264/problem/C)

## Machine-Readable Data Files

| File | Description |
| :--- | :--- |
| [`problems.json`](./problems.json) | Canonical manifest of every solved problem (ID, contest, title, rating, tags, filename, completion date). |
| [`sprints.json`](./sprints.json) | Active and completed progressive learning sprints across all 37 official Codeforces topic tags. |
