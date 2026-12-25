# Codeforces Solutions & Study System

An automated competitive programming archive, analytics tracker, and progressive learning-sprint coach for Codeforces solutions in C++ and Rust.

To keep this front page clean, **all progress data, charts, problem indexes, and topic sprints live in dedicated folders**:

| Folder | What You'll Find Inside |
| :--- | :--- |
| **[`data/`](./data/README.md)** | **Analytics & Training Hub** — Rating histograms, tier pie charts, monthly velocity graphs, spoiler-free challenge picks, featured sprints, plus [`problems.json`](./data/problems.json) and [`sprints.json`](./data/sprints.json). |
| **[`ratings/`](./ratings/README.md)** | **Solutions by Difficulty** — Canonical source files sorted into difficulty tiers (`0800/`, `0900/`, …), each with its own `README.md` and topic-mix chart. |
| **[`tags/`](./tags/README.md)** | **Solutions by Topic Tag** — All 37 official Codeforces tags with mastery charts, difficulty-sorted symlinks, and progressive 4-problem sprints per topic. |

## How It Works

```mermaid
flowchart LR
    A["Drop solution in root<br/>(.cpp / .cc / .rs)"] --> B["organize.py<br/>(Local CLI or GitHub Actions)"]
    B --> C["ratings/&lt;rating&gt;/<br/>Canonical source + tier charts"]
    B --> D["tags/&lt;topic&gt;/<br/>Sorted symlinks + topic sprints"]
    B --> E["data/<br/>Analytics hub + JSON manifests"]
```

```text
codeforces/
├── README.md          # Repository overview & usage guide (you are here)
├── organize.py        # Organizer, matcher, sprint engine & dashboard generator
├── data/              # Overall progress charts, challenges, sprints & JSON state
│   ├── README.md
│   ├── problems.json
│   └── sprints.json
├── ratings/           # Canonical solution files & per-rating breakdowns
│   ├── README.md
│   └── <rating>/      # e.g. 0800/, 1100/, 1500/, unrated/
└── tags/              # All 37 official CF tags with symlinks & per-tag sprints
    ├── README.md
    └── <tag-slug>/    # e.g. dp/, greedy/, binary-search/, trees/
```

## Usage Guide

### 1. Adding New Solutions

1. Save your accepted solution (`.cpp`, `.cc`, or `.rs`) in the repository root (for example, `cardGame.cpp` or `2104C_cardGame.cpp`).
2. *(Optional)* Add a completion date comment near the top of the file (otherwise Git commit date or today's date is used):
   ```cpp
   // Completed 12/24/26
   // CF: 2104C
   ```
3. Run `python3 organize.py` locally **or** simply commit and push to `main` — the [Auto-Organize GitHub Action](./.github/workflows/organize.yml) automatically files the solution and updates every folder dashboard.

### 2. Problem Matching & Duplicate-Title Protection

Multiple Codeforces problems sometimes share the exact same title (for example, `2104C` and `1999B` are both titled *Card Game*). `organize.py` resolves problem identity in strict priority order:

1. **CLI Override:** `python3 organize.py --set cardGame.cpp=2104C` (also accepts paths like `ratings/1000/cardGame.cpp=2104C` or existing IDs like `1999B=2104C`).
2. **Top-of-File Comment:** Problem URL (`https://codeforces.com/contest/2104/problem/C`) or ID tag (`// CF: 2104C`, `// Problem: 2104C`, or `// 2104C`).
3. **Filename Prefix or Suffix:** `2104C.cpp`, `2104C_cardGame.cpp`, or `cardGame_2104C.cpp`.
4. **Git Commit Message:** Commit subjects/bodies mentioning the problem ID (such as `git commit -m "completed 2104C: Card Game"`).
5. **Normalized Title Match:** Matches camelCase or snake_case filenames against Codeforces titles, automatically skipping already-solved IDs and renaming colliding filenames to `<ID>_<name>.cpp` so two same-named problems never overwrite each other.

### 3. CLI Commands

| Command | Description |
| :--- | :--- |
| `python3 organize.py` | Organize new solutions, sync sprints, and regenerate `data/`, `ratings/`, and `tags/` dashboards. |
| `python3 organize.py --set FILE=ID` | Explicitly assign or remap a solution file to a Codeforces problem ID (e.g. `--set cardGame.cpp=2104C`). |
| `python3 organize.py --reverify` | Re-verify all existing cataloged files against file comments, filenames, and Git commit history. |
| `python3 organize.py --challenge` | Print 5 personalized, spoiler-free next-step challenge problems in the terminal. |
| `python3 organize.py --challenge --tag dp --rating 1400` | Filter challenge recommendations by topic tag and/or difficulty rating. |
| `python3 organize.py --sprint` | Display your active featured learning sprints and step checklists in the terminal. |
| `python3 organize.py --sprint --tag trees` | Display the active progressive sprint for a specific topic tag. |
| `python3 organize.py --refresh` | Force refresh the local 24-hour Codeforces problemset cache (`.cache/cf_problemset.json`). |
