# Time and Space Complexity - Complete Notes

## Table of Contents
1. [What is Time Complexity?](#what-is-time-complexity)
2. [Big O Notation](#big-o-notation)
3. [Three Golden Rules](#three-golden-rules)
4. [Types of Analysis](#types-of-analysis)
5. [Common Time Complexities](#common-time-complexities)
6. [Example Problems](#example-problems)
7. [Space Complexity](#space-complexity)
8. [Competitive Programming Guidelines](#competitive-programming-guidelines)
9. [Quick Reference](#quick-reference)

---

## What is Time Complexity?

**NOT** the actual time taken to run code (varies by machine: old Windows PC vs MacBook)

**Definition:** The rate at which time taken increases with respect to input size ($n$)

### Key Points
- Time complexity measures **number of operations/steps**, not actual seconds
- Expressed using **Big O Notation** (e.g., $O(n)$, $O(n^2)$)
- Helps predict algorithm performance as input grows
- Machine-independent metric

### Example
```cpp
// Both loops do the same logical work
for (int i = 0; i < n; i++) {  // Fast machine: 0.5 sec
    // some operation
}

for (int i = 0; i < n; i++) {  // Slow machine: 2 sec
    // same operation
}
```
**Both have $O(n)$ complexity despite different execution times**

---

