# Data Structures & Algorithms (DSA) - MCA Assignments

Welcome to the **Master of Computer Applications (MCA)** Data Structures and Algorithms repository. This repository contains complete, verified, and student-friendly solutions implemented in **C** for all **Lab Practicals**, **Minor Assignments**, and upcoming **Major Assignments**.

---

## 📚 Repository Overview

| Category | Description | Status |
| :--- | :--- | :--- |
| **Minor Assignments** | Problem-solving questions covering core DSA topics | ✅ Active |
| **Lab Practicals** | Standard curriculum lab exercises and implementations | 🔄 In Progress |
| **Major Assignments** | Comprehensive projects and advanced DSA case studies | ⏳ Scheduled |

---

## 📂 Current Assignments (Minor & Lab Set 1)

Here is the list of problems implemented in standard, readable C suitable for 1st-semester MCA coursework:

| S.No. | Problem Name | Source File | Core Topic | Time Complexity | Space Complexity |
| :---: | :--- | :--- | :--- | :---: | :---: |
| 1 | **Daily Temperatures** | [`1_daily_temperatures.c`](1_daily_temperatures.c) | Monotonic Stack / Arrays | $O(N)$ | $O(N)$ |
| 2 | **Linked List Cycle Detection** | [`2_linked_list_cycle.c`](2_linked_list_cycle.c) | Linked List (Floyd's Algorithm) | $O(N)$ | $O(1)$ |
| 3 | **Move Zeroes to End** | [`3_move_zeroes.c`](3_move_zeroes.c) | Array / Two Pointers | $O(N)$ | $O(1)$ |
| 4 | **Min Stack Design** | [`4_min_stack.c`](4_min_stack.c) | Stack Data Structure | $O(1)$ | $O(N)$ |
| 5 | **Valid Parentheses Checker** | [`5_valid_parentheses.c`](5_valid_parentheses.c) | Stack Application | $O(N)$ | $O(N)$ |
| 6 | **Reverse Singly Linked List** | [`6_reverse_linked_list.c`](6_reverse_linked_list.c) | Linked List (3 Pointers) | $O(N)$ | $O(1)$ |
| 7 | **AVL Tree Check & Kth Smallest** | [`7_avl_tree.c`](7_avl_tree.c) | AVL Tree / BST | $O(N^2)$ / $O(N)$ | $O(H)$ |
| 8 | **Fibonacci using DP** | [`8_fibonacci.c`](8_fibonacci.c) | Dynamic Programming | $O(N)$ | $O(N)$ |
| 9 | **Red-Black Tree** | [`9_red_black_tree.c`](9_red_black_tree.c) | Balanced Search Tree | $O(\log N)$ | $O(N)$ |
| 10 | **Matrix Chain Multiplication** | [`10_matrix_chain.c`](10_matrix_chain.c) | Dynamic Programming | $O(N^3)$ | $O(N^2)$ |
| 11 | **Longest Common Subsequence** | [`11_lcs.c`](11_lcs.c) | Dynamic Programming | $O(NM)$ | $O(NM)$ |

---

## 📝 Problem Descriptions & Solutions

### 1. Daily Temperatures
- **File:** `1_daily_temperatures.c`
- **Problem:** Given daily temperatures, determine how many days one must wait to experience a warmer day. If no warmer day occurs, the answer is `0`.
- **Approach:** Monotonic decreasing stack storing day indices to achieve linear time complexity.

### 2. Linked List Cycle Detection
- **File:** `2_linked_list_cycle.c`
- **Problem:** Determine whether a given singly linked list contains a cycle (loop).
- **Approach:** Floyd’s Cycle-Finding Algorithm (*Tortoise and Hare*) using slow ($1\times$) and fast ($2\times$) pointers without extra memory.

### 3. Move Zeroes
- **File:** `3_move_zeroes.c`
- **Problem:** Move all zeroes in an integer array to the end while keeping the relative order of non-zero elements intact (in-place).
- **Approach:** Two-pointer approach: one scan shifts non-zero elements forward, and the remainder is padded with zeroes.

### 4. Min Stack
- **File:** `4_min_stack.c`
- **Problem:** Design a stack supporting `push`, `pop`, `top`, and retrieving the minimum element (`getMin`) in constant $O(1)$ time.
- **Approach:** Stack structure containing a primary element array alongside an auxiliary array tracking minimum values at each stack level.

### 5. Valid Parentheses
- **File:** `5_valid_parentheses.c`
- **Problem:** Verify whether a string with brackets `'()'`, `'{}'`, and `'[]'` is properly balanced and closed in valid order.
- **Approach:** Character array stack. Pushes opening brackets and pops to verify against corresponding closing brackets.

### 6. Reverse Linked List
- **File:** `6_reverse_linked_list.c`
- **Problem:** Reverse the direction of a singly linked list and return the new head pointer.
- **Approach:** Iterative 3-pointer technique (`prev`, `curr`, `nextNode`) reversing pointers in a single pass.

### 7. AVL Tree Check & Kth Smallest
- **File:** `7_avl_tree.c`
- **Problem:** Check whether a binary tree satisfies AVL conditions and find its kth smallest element.
- **Approach:** Height and BST-order validation with inorder traversal for kth smallest element.

### 8. Fibonacci using Memoization and Tabulation
- **File:** `8_fibonacci.c`
- **Problem:** Compute the nth Fibonacci number using top-down and bottom-up dynamic programming.

### 9. Red-Black Tree
- **File:** `9_red_black_tree.c`
- **Problem:** Implement insertion, deletion, search, inorder traversal, and colored tree display.
- **Approach:** Standard Red-Black Tree rotations and balancing fix-up operations.

### 10. Matrix Chain Multiplication
- **File:** `10_matrix_chain.c`
- **Problem:** Find the minimum scalar multiplications and recover an optimal parenthesization.
- **Output for the given dimensions:** Minimum cost `15125`.

### 11. Longest Common Subsequence
- **File:** `11_lcs.c`
- **Problem:** Find the LCS length and print one valid LCS for two strings.
- **Sample output:** Length `4`, LCS `GTAB`.

---

## 🗺️ MCA DSA Syllabus & Roadmap

This repository is continuously updated to cover the entire MCA Data Structures curriculum:

### Module 1: Linear Data Structures
- [x] Array Operations, Search & Rotations
- [x] Singly Linked List Operations (Creation, Insertion, Deletion, Reversal)
- [x] Cycle Detection in Linked List
- [ ] Doubly Linked List & Circular Linked List
- [x] Stack Implementation (Array & Linked List representation)
- [x] Applications of Stack (Balanced Parentheses, Infix to Postfix, Warmer Days)
- [ ] Linear Queue & Circular Queue
- [ ] Priority Queue & Double-Ended Queue (Deque)

### Module 2: Non-Linear Data Structures (Trees)
- [ ] Binary Tree Representation & Traversals (Inorder, Preorder, Postorder, Level-Order)
- [ ] Binary Search Tree (BST) Operations (Insert, Search, Delete)
- [ ] Height, Diameter, and Leaf Count of a Tree
- [ ] AVL Tree Rotations & Balancing
- [ ] Heap Operations (Min Heap / Max Heap) & Heapify

### Module 3: Graphs
- [ ] Graph Representations (Adjacency Matrix & Adjacency List)
- [ ] Breadth-First Search (BFS) & Depth-First Search (DFS)
- [ ] Minimum Spanning Tree (Prim's & Kruskal's Algorithms)
- [ ] Shortest Path Algorithm (Dijkstra's Algorithm)

### Module 4: Searching & Sorting Techniques
- [ ] Linear Search & Binary Search
- [ ] Bubble Sort, Selection Sort, Insertion Sort
- [ ] Merge Sort & Quick Sort
- [ ] Heap Sort & Radix Sort

### Module 5: Major Assignments & Mini-Projects
- [ ] Expression Evaluator (Infix / Postfix / Prefix Parser)
- [ ] Text Editor Undo/Redo Engine using Stacks
- [ ] File Compression System using Huffman Coding
- [ ] Shortest Route Planner using Dijkstra's Algorithm

---

## ⚙️ How to Compile and Run

Make sure you have GCC / MinGW installed on your system.

### Compiling on Windows (PowerShell / Command Prompt)

```powershell
# Compile any file (example: Daily Temperatures)
gcc 1_daily_temperatures.c -o 1.exe

# Run the executable
.\1.exe
```

### Compiling on Linux / macOS (Bash)

```bash
# Compile
gcc 1_daily_temperatures.c -o 1

# Run
./1
```

---

## 📌 Coding Standards Followed

1. **Standard C Syntax:** Compatible with C99 and newer standards.
2. **Clear English Comments:** Well-documented logic suitable for academic submissions.
3. **No Heavy External Libraries:** Relies strictly on standard headers (`<stdio.h>`, `<stdlib.h>`, `<string.h>`).
4. **Readable Naming:** Explicit and descriptive variable and function names.

---

**Author:** Om Chauhan  
**Course:** MCA (Master of Computer Applications)  
**Language:** C
