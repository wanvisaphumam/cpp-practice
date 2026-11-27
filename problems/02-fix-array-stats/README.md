# 02 · Fix the Array Stats

> 🏷️ **Topic:** array + loop  ·  **Type:** find the bugs  ·  **Difficulty:** ⭐⭐☆☆☆

**Why this problem:** You start with arrays here. It also checks the overflow mistake from problem 01. Last time you wrote the code. This time you read and debug someone else's code.

## Problem
Read an integer **n**, then a sequence of **n** integers.
Print two numbers on one line: the **sum** of all the numbers and the **maximum** number.

The code in [`main.cpp`](main.cpp) tries to do this, but it has **exactly 3 bugs**.
Find them and fix them. Do not rewrite the whole program, just fix the wrong parts.

**Constraints:**
- 1 ≤ n ≤ 100
- -10⁹ ≤ each number ≤ 10⁹

## Examples

| Input | Output |
|:---:|:---:|
| `3`<br>`1 2 3` | `6 3` |
| `3`<br>`-5 -2 -9` | `-16 -2` |
| `3`<br>`1000000000 1000000000 1000000000` | `3000000000 1000000000` |

## Edge cases to consider
- What if **all** numbers are negative?
- What if `n == 1`?
- What is the largest possible sum? Can `int` hold it?

<details>
<summary>💡 Hint (try on your own first!)</summary>

Run every example **before** you change anything. Each wrong output points to a different bug.
Then look at three things: the loop range, the starting value of each variable, and each variable's type.

</details>

<details>
<summary>📖 Vocabulary</summary>

| Word | ความหมาย |
|---|---|
| sequence | ลำดับ (ชุดตัวเลขที่เรียงต่อกัน) |
| maximum | ค่ามากที่สุด |
| exactly | พอดี / เป๊ะ ๆ |
| constraint | ข้อจำกัด / ขอบเขตของค่าที่โจทย์รับประกัน |
| rewrite | เขียนใหม่ทั้งหมด |

</details>

---
✍️ Fix the code in [`main.cpp`](main.cpp) · When done, type **"ดู"**
