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

