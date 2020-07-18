# 📚 Complete Hashing Notes - DSA

**Source:** [Striver's Hashing Video](https://youtu.be/KEs5UyBJ39g)  
**Topic:** Hashing - Pre-storing and Fetching  
**Date:** Study Notes for Future Revision

---

## 🎯 Table of Contents
1. [Core Problem & Brute Force](#1-core-problem--brute-force)
2. [Hashing Concept](#2-hashing-concept)
3. [Number Hashing (Array-based)](#3-number-hashing-array-based)
4. [Array Size Limits & Memory Constraints](#4-array-size-limits--memory-constraints)
5. [Character Hashing](#5-character-hashing)
6. [Maps & Unordered Maps](#6-maps--unordered-maps)
7. [Internal Implementation & Collisions](#7-internal-implementation--collisions)
8. [Key Types & Constraints](#8-key-types--constraints)
9. [Time & Space Complexity Summary](#9-time--space-complexity-summary)
10. [Important Tips & Best Practices](#10-important-tips--best-practices)
11. [Practice Problems](#11-practice-problems)

---

---

## 1. Core Problem & Brute Force

### 📌 Problem Statement
Given an array and **Q queries**, find how many times a specific number appears in the array.

**Example:**
```
Array: [1, 2, 1, 3, 2]
Queries: [1, 5, 2]

Output:
1 appears 2 times
5 appears 0 times
2 appears 2 times
```

---

### ❌ Brute Force Approach

**Method:** For each query, iterate through the entire array and count.

```cpp
for (int i = 0; i < Q; i++) {
    int x = queries[i];
    int count = 0;
    
    for (int j = 0; j < N; j++) {
        if (arr[j] == x) count++;
    }
    
    cout << x << " appears " << count << " times\n";
}
```

**Time Complexity:** `O(Q × N)`

**Problem:**
- If Q = 10⁵ and N = 10⁵
- Total operations = 10¹⁰
- Time = 10¹⁰ / 10⁸ = **100 seconds** ⚠️
- Most platforms have **1-2 second** time limit
- Result: **TLE (Time Limit Exceeded)** ❌

> **⏰ Time Limit Rule:** Most competitive programming platforms allow ~10⁸ operations per second.

---

---

