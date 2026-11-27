# 03 · Range Sum Function

> 🏷️ **Topic:** function + array  ·  **Type:** fill in the function  ·  **Difficulty:** ⭐⭐☆☆☆

**Why this problem:** This is your first problem with functions. It mixes in your old traps: overflow and `a > b` from problem 01, and array indices from problem 02. The positions in the input start from **1**, but C++ arrays start from **0**.

## Problem
You are given an array of **n** integers and **q** queries.
Each query has two positions **l** and **r**. Print the sum of the elements from position **l** to position **r**, **inclusive**.

- Positions are **1-indexed**: the first element is at position 1.
- **l** may be greater than **r**. In that case, the range is still between them.

The [`main.cpp`](main.cpp) file already reads the input and prints the answers.
**Do not modify `main`.** Write only the body of this function:

```cpp
long long rangeSum(int a[], int l, int r)
```

**Constraints:**
- 1 ≤ n ≤ 100
- 1 ≤ q ≤ 100
- -10⁹ ≤ each element ≤ 10⁹
- 1 ≤ l, r ≤ n

**Input format:**
```
n
a1 a2 ... an
q
l r      (q lines)
```

## Examples

| Input | Output |
|:---:|:---:|
| `5`<br>`1 2 3 4 5`<br>`3`<br>`1 3`<br>`2 2`<br>`5 1` | `6`<br>`2`<br>`15` |
| `3`<br>`1000000000 1000000000 1000000000`<br>`1`<br>`1 3` | `3000000000` |
| `4`<br>`-3 7 -2 8`<br>`2`<br>`4 4`<br>`3 2` | `8`<br>`5` |

## Edge cases to consider
- What if `l == r`?
- What if `l > r`?
- What about `l = 1` and `r = n`? Do you read outside the array?
- Can the sum of many big numbers fit in `int`?

<details>
<summary>💡 Hint (try on your own first!)</summary>

Position **p** in the input is `a[p - 1]` in C++.
Make sure **l** is the smaller one before you start the loop.

</details>

<details>
<summary>📖 Vocabulary</summary>

| Word | ความหมาย |
|---|---|
| query | คำถาม / คำขอ (หนึ่งรอบที่ให้โปรแกรมตอบ) |
| element | สมาชิก (หนึ่งค่าใน array) |
| position | ตำแหน่ง |
| 1-indexed | นับตำแหน่งเริ่มจาก 1 (ไม่ใช่ 0) |
| modify | แก้ไข / เปลี่ยนแปลง |
| body (of a function) | ส่วนเนื้อในของฟังก์ชัน (โค้ดใน `{ }`) |

</details>

---
✍️ Write your solution in [`main.cpp`](main.cpp) · When done, type **"ดู"**
