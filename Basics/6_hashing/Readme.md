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

## 2. Hashing Concept

### 🔑 Definition
**Hashing = Pre-storing + Fetching**

Instead of counting every time, we:
1. **Pre-store** all frequencies once → O(N)
2. **Fetch** instantly when queried → O(1)

---

### ✅ Hashing Approach

**Step 1:** Create a hash array where:
- **Index** = the number
- **Value at index** = frequency of that number

**Step 2:** Pre-compute frequencies

**Step 3:** Answer queries in O(1)

```cpp
// Step 1: Create hash array
int hash[13] = {0};

// Step 2: Pre-store
for (int i = 0; i < N; i++) {
    hash[arr[i]]++;
}

// Step 3: Fetch
for (int i = 0; i < Q; i++) {
    int x = queries[i];
    cout << x << " appears " << hash[x] << " times\n";
}
```

**Time Complexity:** `O(N + Q)` ✅

**Example:**
- N = 10⁵, Q = 10⁵
- Operations = 2 × 10⁵
- Time = **0.002 seconds** 🚀

---

---

## 3. Number Hashing (Array-based)

### 📊 Complete Implementation

```cpp
#include <iostream>
using namespace std;

int main() {
    int n;
    cin >> n;
    int arr[n];
    
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }
    
    // Pre-computation
    int hash[13] = {0}; // Assuming max element is 12
    for (int i = 0; i < n; i++) {
        hash[arr[i]]++;
    }
    
    // Queries
    int q;
    cin >> q;
    
    while (q--) {
        int number;
        cin >> number;
        cout << hash[number] << endl;
    }
    
    return 0;
}
```

---

### 🔍 Dry Run Example

**Input:**
```
Array: [1, 2, 1, 3, 2]
```

**Pre-storing Process:**

| Step | arr[i] | Operation | Hash Array State |
|------|--------|-----------|------------------|
| Initial | - | - | [0,0,0,0,0,...] |
| i=0 | 1 | hash[1]++ | [0,1,0,0,0,...] |
| i=1 | 2 | hash[2]++ | [0,1,1,0,0,...] |
| i=2 | 1 | hash[1]++ | [0,2,1,0,0,...] |
| i=3 | 3 | hash[3]++ | [0,2,1,1,0,...] |
| i=4 | 2 | hash[2]++ | [0,2,2,1,0,...] |

**Final Hash Array:**
```
Index: [0][1][2][3][4][5]...
Value: [0][2][2][1][0][0]...
       ↑  ↑  ↑  ↑
       0  1  2  3
```

**Queries:**
- `hash[1]` → 2 (instant!)
- `hash[5]` → 0 (instant!)
- `hash[2]` → 2 (instant!)

---

---

## 4. Array Size Limits & Memory Constraints

### 🚨 CRITICAL MEMORY RULES

#### **Inside `main()` (Local/Stack Memory)**

| Data Type | Maximum Size | Memory |
|-----------|--------------|--------|
| `int` | ~10⁶ (1 million) | 4 MB |
| `bool` | ~10⁷ (10 million) | 1.25 MB |

```cpp
int main() {
    int hash[1000000]; // ✅ OK
    int hash[10000000]; // ❌ Segmentation Fault
    
    bool hash[10000000]; // ✅ OK (bool uses less space)
}
```

---

#### **Global Declaration (Heap Memory)**

| Data Type | Maximum Size | Memory |
|-----------|--------------|--------|
| `int` | ~10⁷ (10 million) | 40 MB |
| `bool` | ~10⁸ (100 million) | 12.5 MB |

```cpp
int hash[10000000]; // ✅ OK (global)

int main() {
    // Use hash array here
}
```

---

### ⚠️ When Array Hashing Fails

**Problem:** If numbers are too large (e.g., 10⁹ or 10¹⁸)

```cpp
Array: [1000000000, 999999999, 1000000001]

// Need: hash[1000000000]
// Size: 10^9 integers = 4 GB ❌ NOT POSSIBLE
```

**Solution:** Use **Maps** instead! 🗺️

---

### 📝 Memory Limit Summary Table

| Scenario | Max Array Size | Where to Declare |
|----------|----------------|------------------|
| Numbers ≤ 10⁶ | 10⁶ | Inside `main()` |
| Numbers ≤ 10⁷ | 10⁷ | Global |
| Numbers > 10⁷ | - | Use Map/Unordered Map |

---

---

## 5. Character Hashing

### 🔤 Method 1: Lowercase Letters Only (26 slots)

**Concept:** Map 'a'-'z' to indices 0-25

**Formula:** `index = char - 'a'`

**Example:**
```
'a' - 'a' = 97 - 97 = 0
'b' - 'a' = 98 - 97 = 1
'c' - 'a' = 99 - 97 = 2
...
'z' - 'a' = 122 - 97 = 25
```

---

#### **Implementation:**

```cpp
#include <iostream>
#include <string>
using namespace std;

int main() {
    string s;
    cin >> s;
    
    // Pre-compute
    int hash[26] = {0};
    for (int i = 0; i < s.length(); i++) {
        hash[s[i] - 'a']++;
    }
    
    // Query
    int q;
    cin >> q;
    
    while (q--) {
        char c;
        cin >> c;
        cout << hash[c - 'a'] << endl;
    }
    
    return 0;
}
```

---

#### **Dry Run:**

**String:** `"abcdabefc"`

| i | s[i] | s[i] - 'a' | Operation | Hash State |
|---|------|------------|-----------|------------|
| 0 | 'a' | 0 | hash[0]++ | [1,0,0,...] |
| 1 | 'b' | 1 | hash[1]++ | [1,1,0,...] |
| 2 | 'c' | 2 | hash[2]++ | [1,1,1,...] |
| 3 | 'd' | 3 | hash[3]++ | [1,1,1,1,...] |
| 4 | 'a' | 0 | hash[0]++ | [2,1,1,1,...] |
| 5 | 'b' | 1 | hash[1]++ | [2,2,1,1,...] |
| 6 | 'e' | 4 | hash[4]++ | [2,2,1,1,1,...] |
| 7 | 'f' | 5 | hash[5]++ | [2,2,1,1,1,1,...] |
| 8 | 'c' | 2 | hash[2]++ | [2,2,2,1,1,1,...] |

**Final:**
```
Index: [a][b][c][d][e][f][g]...
Value: [2][2][2][1][1][1][0]...
```

---

### 🔤 Method 2: All Characters (256 ASCII)

**Concept:** Use the character's ASCII value directly as index

**No subtraction needed!**

```cpp
int hash[256] = {0};

for (int i = 0; i < s.length(); i++) {
    hash[s[i]]++; // C++ automatically converts char to ASCII
}

// Query
char c;
cin >> c;
cout << hash[c] << endl; // Direct access
```

---

#### **ASCII Values Reference:**

| Character | ASCII Value |
|-----------|-------------|
| 'A' - 'Z' | 65 - 90 |
| 'a' - 'z' | 97 - 122 |
| '0' - '9' | 48 - 57 |
| Space ' ' | 32 |
| '!' | 33 |

---

#### **Example:**

**String:** `"Hello World!"`

```
'H' = 72 → hash[72]++
'e' = 101 → hash[101]++
'l' = 108 → hash[108]++ (appears 3 times)
'o' = 111 → hash[111]++ (appears 2 times)
' ' = 32 → hash[32]++
'W' = 87 → hash[87]++
'r' = 114 → hash[114]++
'd' = 100 → hash[100]++
'!' = 33 → hash[33]++
```

**Query:**
```cpp
cout << hash['l']; // Output: 3
cout << hash['o']; // Output: 2
```

---

### ⚠️ Important: Uppercase vs Lowercase

**Problem with Method 1:**

```cpp
int hash[26] = {0};
char c = 'C'; // Uppercase

int index = c - 'a';
// 'C' = 67, 'a' = 97
// index = 67 - 97 = -30 ❌ NEGATIVE INDEX!
```

**This causes:**
- **Undefined Behavior** (accessing memory before array)
- **Segmentation Fault** (possible crash)
- **Random values** (if memory contains garbage)

---

**Solution:**

**Option 1:** Use 256-size array
```cpp
int hash[256] = {0};
hash['C']++; // Safe! Index = 67
hash['c']++; // Safe! Index = 99
```

**Option 2:** Use Map
```cpp
unordered_map<char, int> mpp;
mpp['C']++; // Safe!
mpp['c']++; // Safe!
```

---

### 📊 Character Hashing Decision Tree

```
What type of characters?
│
├─ Only lowercase (a-z)
│  └─> Use hash[26] with (char - 'a')
│
├─ Only uppercase (A-Z)
│  └─> Use hash[26] with (char - 'A')
│
├─ Mixed case or special characters
│  └─> Use hash[256] with direct ASCII
│
└─ Very large character set (Unicode, etc.)
   └─> Use unordered_map<char, int>
```

---

---

## 6. Maps & Unordered Maps

### 🗺️ When to Use Maps?

**Problem:** Numbers are too large for arrays

**Example:**
```cpp
Array: [1000000000, 2, 1000000000, 3, 2]
// Need hash[1000000000] = impossible!
```

**Solution:** Maps store only elements that exist!

---

---

