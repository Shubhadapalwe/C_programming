# Assignment 30 – Array Searching and Operations

| Program | Function | Example result |
|---|---|---|
| 30_1 | Check | TRUE / FALSE |
| 30_2 | FirstOcc | 1 / -1 |
| 30_3 | LastOcc | 3 / 4 / -1 |
| 30_4 | Range | 85 66 76 88 |
| 30_5 | Product | 45 / 0 |

Compile: `gcc program30_1.c -o program30_1` and run `./program30_1`.

All programs use dynamic allocation and linear traversal: O(N) time and O(1) auxiliary space, excluding the O(N) input array. Indices are zero-based. Range includes both endpoints; the source example omits 85 incorrectly. Product returns zero when no odd elements exist and assumes the product fits in long long. Input order follows the assignment. All five programs compiled and 11 sample cases passed (range example corrected).
