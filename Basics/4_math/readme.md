# Basic Math for DSA - Complete Notes

## Table of Contents
1. [Digit Extraction](#digit-extraction)
2. [Common Digit Problems](#common-digit-problems)
3. [Divisors and Prime Numbers](#divisors-and-prime-numbers)
4. [GCD/HCF Algorithms](#gcdhcf-algorithms)
5. [Quick Reference](#quick-reference)

---

## Digit Extraction

**Core Concept:** Foundation for solving many mathematical problems in DSA.

### Basic Operations

#### Get Last Digit
```cpp
int n = 12345;
int lastDigit = n % 10;  // lastDigit = 5
```

#### Remove Last Digit
```cpp
int n = 12345;
n = n / 10;  // n becomes 1234
```

### Complete Extraction Loop

```cpp
int n = 7789;
while (n > 0) {
    int lastDigit = n % 10;  // Extract last digit
    // Perform operations with lastDigit
    cout << lastDigit << " ";  // Output: 9 8 7 7
    n = n / 10;                // Remove last digit
}
```

### Time Complexity Analysis

**Why O(log₁₀ N)?**

For a number with `d` digits:
- Number of iterations = number of digits
- A number `N` has `⌊log₁₀(N)⌋ + 1` digits

Example:
```
N = 12345 (5 digits)
log₁₀(12345) = 4.09 → ⌊4.09⌋ + 1 = 5 digits ✓
```

**Time Complexity:** `O(log₁₀ N)` or simply `O(log N)`

---

## Common Digit Problems

### 1. Count Digits

#### Method 1: Loop Counter
```cpp
int countDigits(int n) {
    int count = 0;
    while (n > 0) {
        count++;
        n = n / 10;
    }
    return count;
}
```

**Time Complexity:** O(log₁₀ N)

#### Method 2: Mathematical Formula
```cpp
int countDigits(int n) {
    if (n == 0) return 1;
    return (int)(log10(n) + 1);
}
```

**Time Complexity:** O(1)

**Examples:**
```cpp
countDigits(12345);  // Returns 5
countDigits(7);      // Returns 1
countDigits(0);      // Returns 1
```

---

