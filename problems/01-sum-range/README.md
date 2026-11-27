# 01 · Sum of a Range

> 🏷️ **Topic:** loop  ·  **Type:** write a program  ·  **Difficulty:** ⭐☆☆☆☆

## Problem
Read two integers **a** and **b**. Print the sum of all integers between them, **inclusive** (include both a and b).

⚠️ **a** may be greater than **b**.

## Examples

| Input | Output |
|:---:|:---:|
| `3 7` | `25` |
| `7 3` | `25` |
| `-2 2` | `0` |

## Edge cases to consider
- What if `a == b`?
- What about `1 1000000`? Is `int` big enough?

<details>
<summary>💡 Hint (try on your own first!)</summary>

Before the loop, make sure **a** is always the smaller number.

</details>

<details>
<summary>📖 Vocabulary</summary>

| Word | ความหมาย |
|---|---|
| integer | จำนวนเต็ม |
| sum | ผลรวม |
| inclusive | นับรวมตัวที่เป็นขอบด้วย |
| range | ช่วง |
| edge case | กรณีขอบ / กรณีพิเศษที่มักทำให้โปรแกรมพลาด |

</details>

---
✍️ Write your solution in [`main.cpp`](main.cpp) · When done, type **"ดู"**
