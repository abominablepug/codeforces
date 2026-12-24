# Codeforces Solutions

**56** solved · **800–1500** rating · target **1500–1600** · **20 / 37** tags

## [By Difficulty](./ratings/README.md)

| Rating | Solved |
| :--- | :---: |
| [800](./ratings/0800/) | 12 |
| [900](./ratings/0900/) | 12 |
| [1000](./ratings/1000/) | 8 |
| [1100](./ratings/1100/) | 7 |
| [1200](./ratings/1200/) | 7 |
| [1300](./ratings/1300/) | 5 |
| [1400](./ratings/1400/) | 1 |
| [1500](./ratings/1500/) | 2 |
| **1600** *(goal)* | 0 |
| [unrated](./ratings/unrated/) | 2 |

## Suggested Challenges

| Problem | Rating |
| :--- | :---: |
| [1917B - Erase First or Second Letter](https://codeforces.com/contest/1917/problem/B) | 1100 |
| [1857D - Strong Vertices](https://codeforces.com/contest/1857/problem/D) | 1300 |
| [1915F - Greetings](https://codeforces.com/contest/1915/problem/F) | 1500 |
| [1920C - Partitioning the Array](https://codeforces.com/contest/1920/problem/C) | 1600 |

## Suggested Sprints

Ordered progressions focusing on a specific subtopic or algorithm. Submitting solutions checks off steps automatically; finishing a sprint unlocks a new one in that tag. *(All 37 tag sprints in [All Tags](./tags/README.md).)*

### [dp](./tags/dp/) — Linear States & Decision Boundaries *(Sprint 1 · 3/4)*

Define `dp[i]` around the minimal state needed at position `i` and isolate the exact boundary choice (skip, extend, or jump). Early steps use direct `O(1)` transitions; later problems require prefix extremes or refactoring states to drop an inner loop.

1. [x] **1300** · [189A - Cut Ribbon](https://codeforces.com/contest/189/problem/A) — [cutRibbon.cpp](./ratings/1300/cutRibbon.cpp)
2. [x] **1400** · [698A - Vacations](https://codeforces.com/contest/698/problem/A) — [vacations.cpp](./ratings/1400/vacations.cpp)
3. [x] **1500** · [1842C - Tenzing and Balls](https://codeforces.com/contest/1842/problem/C) — [tenzingAndBalls.cpp](./ratings/1500/tenzingAndBalls.cpp)
4. [ ] **1600** · [1875D - Jellyfish and Mex](https://codeforces.com/contest/1875/problem/D)

### [bitmasks](./tags/bitmasks/) — Bitwise Column Independence (`AND` / `OR` / `XOR`) *(Sprint 1 · 2/4)*

Since bitwise operations never carry across positions, analyze the 30 bit columns independently and lock in decisions from MSB down to LSB. Later steps mix bitwise constraints with sums where carries reappear.

1. [x] **1200** · [1420B - Rock and Lever](https://codeforces.com/contest/1420/problem/B) — [rockAndLever.cpp](./ratings/1200/rockAndLever.cpp)
2. [x] **1300** · [1926D - Vlad and Division](https://codeforces.com/contest/1926/problem/D) — [vladAndDivision.cpp](./ratings/1300/vladAndDivision.cpp)
3. [ ] **1400** · [1918C - XOR-distance](https://codeforces.com/contest/1918/problem/C)
4. [ ] **1500** · [2203C - Test Generator](https://codeforces.com/contest/2203/problem/C)

### [number theory](./tags/number-theory/) — GCD, LCM & Difference Invariance *(Sprint 1 · 0/4)*

Use `gcd(a, b) = gcd(a, |a - b|)` whenever constants shift an array, and remember prefix GCDs can change at most `log2(V)` times because each drop divides by at least `2`.

1. [ ] **1200** · [1736B - Playing with GCD](https://codeforces.com/contest/1736/problem/B)
2. [ ] **1300** · [1881D - Divide and Equalize](https://codeforces.com/contest/1881/problem/D)
3. [ ] **1400** · [762A - k-th divisor](https://codeforces.com/contest/762/problem/A)
4. [ ] **1500** · [2007C - Dora and C++](https://codeforces.com/contest/2007/problem/C)

### [combinatorics](./tags/combinatorics/) — Rule of Product, Complements & Pair Contributions *(Sprint 1 · 0/4)*

Count invalid cases via the complement or sum how many valid configurations each individual element/pair contributes to. Later problems sort first so valid partner counts reduce to clean index arithmetic.

1. [ ] **1100** · [1827A - Counting Orders](https://codeforces.com/contest/1827/problem/A)
2. [ ] **1200** · [1922B - Forming Triangles](https://codeforces.com/contest/1922/problem/B)
3. [ ] **1300** · [1931D - Divisible Pairs](https://codeforces.com/contest/1931/problem/D)
4. [ ] **1400** · [2264C - Madamant's Skating Dynasty](https://codeforces.com/contest/2264/problem/C)

## [All Tags](./tags/README.md)

| Tag | Solved |
| :--- | :---: |
| [greedy](./tags/greedy/) | 27 |
| [math](./tags/math/) | 26 |
| [implementation](./tags/implementation/) | 17 |
| [constructive algorithms](./tags/constructive-algorithms/) | 13 |
| [dp](./tags/dp/) | 8 |
| [sortings](./tags/sortings/) | 7 |
| [two pointers](./tags/two-pointers/) | 6 |
| [brute force](./tags/brute-force/) | 5 |
| [binary search](./tags/binary-search/) | 4 |
| [bitmasks](./tags/bitmasks/) | 4 |
| [strings](./tags/strings/) | 4 |
| [number theory](./tags/number-theory/) | 3 |
| [data structures](./tags/data-structures/) | 2 |
| [dfs and similar](./tags/dfs-and-similar/) | 2 |
| [games](./tags/games/) | 2 |
| [graphs](./tags/graphs/) | 2 |
| [combinatorics](./tags/combinatorics/) | 1 |
| [dsu](./tags/dsu/) | 1 |
| [geometry](./tags/geometry/) | 1 |
| [hashing](./tags/hashing/) | 1 |
| [2-sat](./tags/2-sat/) | 0 |
| [chinese remainder theorem](./tags/chinese-remainder-theorem/) | 0 |
| [communication](./tags/communication/) | 0 |
| [divide and conquer](./tags/divide-and-conquer/) | 0 |
| [expression parsing](./tags/expression-parsing/) | 0 |
| [fft](./tags/fft/) | 0 |
| [flows](./tags/flows/) | 0 |
| [graph matchings](./tags/graph-matchings/) | 0 |
| [interactive](./tags/interactive/) | 0 |
| [matrices](./tags/matrices/) | 0 |
| [meet-in-the-middle](./tags/meet-in-the-middle/) | 0 |
| [probabilities](./tags/probabilities/) | 0 |
| [schedules](./tags/schedules/) | 0 |
| [shortest paths](./tags/shortest-paths/) | 0 |
| [string suffix structures](./tags/string-suffix-structures/) | 0 |
| [ternary search](./tags/ternary-search/) | 0 |
| [trees](./tags/trees/) | 0 |

---

Add new solutions to the repo root and run `python3 organize.py` (or push to `main`). Run `python3 organize.py --challenge` for spoiler-free picks or `python3 organize.py --sprint` for active topic sprints.
