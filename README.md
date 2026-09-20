<div align="center">

  <!-- / 01. HERO BANNER / -->
  <a href="https://github.com/joolibar/push_swap">
    <img src=".github/assets/push_swap-banner.png" alt="push_swap - A Sorting Algorithm Under Constraint" width="100%" style="border-radius: 10px;">
  </a>

  &#8203;

  <!-- / 02. HERO BADGES / -->
  <a href="#-the-context"><img src="https://img.shields.io/badge/Language-C-F1EAE0?style=for-the-badge&labelColor=0D0D0D" alt="Language"></a>&nbsp;<a href="#-the-context"><img src="https://img.shields.io/badge/Norminette-Passing-97C459?style=for-the-badge&labelColor=0D0D0D" alt="Norminette"></a>&nbsp;<a href="#-the-context"><img src="https://img.shields.io/badge/Bonus-Included-FF5A00?style=for-the-badge&labelColor=0D0D0D" alt="Bonus"></a>

  <!-- / 03. SUBTITLE & CONCEPT / -->
  <p align="center">
    <b>Eleven operations. That's the entire vocabulary for sorting a list of any size.</b><br>
    <sub><i>The real assignment isn't sorting — it's proving 700 moves is more than enough for 100 numbers.</i></sub>
  </p>

  <!-- / 04. PROJECT MENU / -->
  <p align="center">
    <a href="#-the-context"><b>📜 Context</b></a> &nbsp;•&nbsp;
    <a href="#-the-modules"><b>🧩 Modules</b></a> &nbsp;•&nbsp;
    <a href="#-system-architecture"><b>🏗️ Architecture</b></a> &nbsp;•&nbsp;
    <a href="#-testing--validation"><b>🧪 Testing</b></a> &nbsp;•&nbsp;
    <a href="#-compilation--usage"><b>💻 Usage</b></a>
  </p>

</div>

---

<!-- / 05. THE CONTEXT / -->
## 📜 The Context

> *"Any list can be sorted by brute force. The subject doesn't grade whether you sorted it — it grades how few moves you needed to."*

**push_swap** starts with two stacks: `a`, holding a random list of unique integers, and `b`, empty. The only tool available is a fixed set of eleven operations — swaps, pushes, and rotations across both stacks — and the entire assignment is to find the shortest sequence of them that leaves `a` sorted, smallest on top.

The authorized function list is barely a handful: `read`, `write`, `malloc`, `free`, `exit`, and `ft_printf`. No sorting library, no data structure header — the linked list, the cost analysis, the algorithm itself, all built from nothing.

<!-- / 06. THE MODULES / -->
## 🧩 The Modules

Two programs, two different jobs:
1. **The Sorting Engine (Mandatory):** Reading the stack, calculating the shortest path to order, and printing the operations that get there.
2. **The Validator (Bonus):** A standalone program that executes those exact operations and answers one question — did it actually work?

Click on each module below to view algorithmic strategies and operational workflows.

---

<details>
<summary><b>🔹 Module I — The Sorting Engine (Mandatory)</b></summary>

<br>

> *A stack of 3 has a known shortest path. A stack of 500 doesn't — that's where the actual algorithm starts.*

* 🧠 **Size-Aware Routing:** Stacks of small cardinality (2, 3, or 4 elements) are resolved via deterministic analytical pathways, guaranteeing the absolute theoretical minimum of operations without runtime heuristics.
* 📉 **Cost-Driven Optimization (Turk Algorithm):** Every candidate in stack `a` is dynamically evaluated based on total rotation distance to the top of `a` plus target insertion positioning in stack `b`. Same-direction rotations collapse into atomic simultaneous operations (`rr` / `rrr`), bounding move costs to `max(cost_a, cost_b)` rather than their sum. Costs are recomputed dynamically on each iteration to adapt to changing stack geometry.
* 🎯 **Target Position Tracking:** Elements pushed to stack `b` are positioned directly above their closest smaller value, maintaining a pseudo-sorted descending invariant. Reinserting elements back into stack `a` operates as a single linear pass with zero additional sorting passes.
* 🔗 **Doubly-Linked Stack Topology:** Both stacks are implemented as custom doubly-linked lists, ensuring `O(1)` push, pop, and rotational transformations regardless of element count.

</details>

---

<details>
<summary><b>🔸 Module II — The Validator (Bonus)</b></summary>

<br>

> *push_swap claims a sequence of moves sorts the stack. checker is the program that doesn't take its word for it.*

`checker` takes the same stack `push_swap` was given, then reads a list of operations from stdin — typically piped straight from `push_swap`'s own output — and executes them one by one against its own independent implementation of all eleven operations.

* 📥 **Stream Instruction Parsing:** Continuously ingests instruction tokens from standard input until EOF, validating syntax strictly against the 11 authorized operations.
* 🔄 **Isolated Simulation Engine:** Re-executes the operation sequence on an independent stack state machine, completely isolated from push_swap's internal logic.
* ✅ **Deterministic Invariant Validation:** Upon stream exhaustion, asserts that stack `b` is completely empty and stack `a` satisfies strict ascending monotonic order, emitting a binary verdict: `OK` or `KO`.

</details>

---

<!-- / 07. SYSTEM ARCHITECTURE / -->
## 🏗️ System Architecture

The project is structured around two dedicated programs: `push_swap` computes the optimal sequence of moves, while `checker` acts as an independent validator that executes the instructions and verifies the resulting state.

### 🎛️ The Instruction Set

Both stacks interact exclusively through a closed grammar of **11 atomic operations**. With zero random-memory access and no auxiliary buffers, sorting is reduced to a pure mechanical puzzle — calculating the shortest geometric trajectory of moves to transition any arbitrary permutation into ascending order.

<table width="100%">
  <tr>
    <th align="left" width="22%">Operation</th>
    <th align="left" width="16%">Command</th>
    <th align="left" width="24%">Description</th>
    <th align="center" width="38%">Visual Simulation</th>
  </tr>
  <tr>
    <td><code>sa</code> / <code>sb</code> / <code>ss</code></td>
    <td><b>Swap</b></td>
    <td>Swap top 2 elements of stack <code>a</code>, <code>b</code>, or both.</td>
    <td rowspan="4" align="center" valign="middle">
      <br>
      <img src=".github/assets/push_swap-operations.gif" alt="push_swap animation" width="240" style="border-radius: 8px;">
      <br>
      <sub><b>Visual Solve:</b> 5 numbers sorted in 9 moves.</sub>
      <br><br>
    </td>
  </tr>
  <tr>
    <td><code>pa</code> / <code>pb</code></td>
    <td><b>Push</b></td>
    <td>Move top element from one stack to the other.</td>
  </tr>
  <tr>
    <td><code>ra</code> / <code>rb</code> / <code>rr</code></td>
    <td><b>Rotate</b></td>
    <td>Shift all elements up by 1 (first becomes last).</td>
  </tr>
  <tr>
    <td><code>rra</code> / <code>rrb</code> / <code>rrr</code></td>
    <td><b>Reverse</b></td>
    <td>Shift all elements down by 1 (last becomes first).</td>
  </tr>
</table>

### 📂 Project Structure

```
push_swap/
├── inc/
│   ├── push_swap.h          # Mandatory stack headers & function prototypes
│   └── push_swap_bonus.h    # Bonus validator definitions & checker engine
├── src/
│   ├── main/                # Entry point & argument ingestion
│   ├── sorting/             # Size-aware routing, Turk algorithm & small sorts
│   ├── operations/          # sa, sb, ss, pa, pb, ra, rb, rr, rra, rrb, rrr
│   └── utils/               # Cost analysis, stack initialization & rotation optimizer
├── src_bonus/
│   ├── checker_bonus.c      # Standalone instruction interpreter & validator
│   ├── operations/          # Isolated operations engine for checker
│   └── utils/               # Input parsing, stack helpers & order verification
├── lib/                     # Unified core library (libft, ft_printf, get_next_line)
├── config/                  # Terminal banners & ANSI color palettes
└── Makefile                 # Multi-target build orchestrator (all, bonus, fclean)
```

### 🔩 Design Decisions

- **Strict Zero-Global State:** `push_swap` enforces pure functional encapsulation. All operational context — both stacks, element metadata, and instruction tallies — is explicitly passed through reference parameters.
- **Hermetic Validator Isolation:** The `checker` binary reimplements the full 11-operation state machine independently. This prevents shared-code confirmation bias: an algorithmic flaw in `push_swap` cannot mask validation failures in `checker`.
- **Atomic Dual-Rotation Synthesis:** When element trajectories in stacks `a` and `b` share rotational direction, `optimize_rotations.c` greedily collapses individual moves into atomic dual instructions (`rr` or `rrr`), cutting operational overhead by up to 50%.
- **Exhaustive Small-Scale Permutation Trees:** Stacks of size 3 are mapped through an exhaustive decision tree resolving all 5 unsorted permutations in at most 2 atomic operations, serving as the base case for complex partitioning.
- **Optimal Reinsertion & Final Alignment:** Returning elements from `b` to `a` leverages monotonic positioning, requiring only a single final rotational pass via the shortest path (`ra` vs `rra`) to align the absolute minimum element to the stack apex.

---

## 🧪 Testing & Validation

> *Under 700 moves for 100 numbers. Under 5500 for 500. Below that bar is a program that works. Above it is a program that also thinks.*

Both binaries form a dual validation pipeline: piping `push_swap` into `checker` delivers immediate binary verification (`OK` / `KO`). Validation is benchmarked against rigorous scale tiers: 100 elements (bounded strictly below 700 operations) and 500 elements (bounded below 5,500 operations for maximum grading), accompanied by exhaustive edge-case testing: already-sorted sequences, duplicate values, integer overflow boundaries (`INT_MIN` / `INT_MAX`), and invalid tokens.

* **Static Analysis:** Validated by **Norminette** (42's internal linter).
* **Compiler Flags:** Compiled strictly with `-Wall -Wextra -Werror`.

---

<!-- / 09. COMPILATION & USAGE / -->
## 💻 Compilation & Usage

### ⚡ Installation

Make sure you have a C compiler (`gcc` or `clang`) and `make` installed, then clone the repository:

```bash
git clone https://github.com/joolibar/push_swap.git
cd push_swap
```

Compile the project:

```bash
make          # Compiles push_swap
make bonus    # Compiles checker
```

### 🛠️ Usage

Run `push_swap` with a list of unique integers — it prints the shortest operation sequence it finds:

```bash
./push_swap 2 1 3 6 5 8
sa
pb
pb
pb
sa
pa
pa
pa
```

The subject's own tutorial walks through these exact same six numbers by hand and lands on 12 instructions, asking *"can you do better?"* — this run does it in 8.

Pipe that output into `checker` with the same arguments to confirm it actually sorts:

```bash
./push_swap 2 1 3 6 5 8 | ./checker 2 1 3 6 5 8
OK
```

Count the number of operations used — this is the metric evaluated for efficiency grading:

```bash
./push_swap 2 1 3 6 5 8 | wc -l
8
```

---

<br>

<!-- / 10. FOOTER & CONTACT / -->
<div align="center">

  <!-- 1. The Quote (The Message) -->
  <i>"The algorithm doesn't know what 'sorted' means until the last operation —<br>
  every move before that is a bet."</i>&nbsp;🧮⚡

  <br>

  <a href="https://github.com/joolibar"><img src="https://media4.giphy.com/media/v1.Y2lkPTc5MGI3NjExMGJjZnM1NTFnNHQ4emxiaWdoNGxzNjMwNTQ1eXY2NmVvcTVndXV6ZiZlcD12MV9pbnRlcm5hbF9naWZfYnlfaWQmY3Q9cw/2z956IUc3J0noEOXUL/giphy.gif" width="35" alt="Capybara"></a><br>
  <span>Crafted by <b>joolibar</b></span><br>
  <small><samp>Creative Developer building digital experiences at 42</samp></small><br><br>

  <a href="https://github.com/joolibar"><img src="https://img.shields.io/badge/joolibar-151515?style=for-the-badge&logo=github&logoColor=white" height="25" alt="joolibar GitHub"></a>&nbsp;<a href="https://www.linkedin.com/in/jon-olibares-arana/"><img src="https://img.shields.io/badge/LinkedIn-0077B5?style=for-the-badge&logo=linkedin&logoColor=white" height="25" alt="LinkedIn"></a>&nbsp;<a href="https://github.com/joolibar/42-journey"><img src="https://img.shields.io/badge/Journey-Return-FF5A00?labelColor=151515&style=for-the-badge&logo=42&logoColor=white" height="25" alt="Return"></a>

  <sub>© 2026 joolibar &nbsp;•&nbsp; Validated by Moulinette 🤖, crafted by Humans 🧠.</sub>

  <br>

</div>

<!-- / 11. FINAL ANCHOR / -->
<a href="https://github.com/joolibar/42-journey">
  <img src=".github/assets/push_swap-footer.png" alt="42 push_swap Footer" width="100%" style="border-radius: 10px;">
</a>
