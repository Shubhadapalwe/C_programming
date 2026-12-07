# Assignment 31 — Array Operations in C

| Program | Function | Sample output |
|---|---|---|
| 31_1 | Maximum | 93 |
| 31_2 | Minimum | 3 |
| 31_3 | Difference | 90 |
| 31_4 | Digits | 665 953 858 |
| 31_5 | DigitsSum | 17 17 3 13 17 21 |

Sample inputs: `6` followed by `85 66 3 66 93 88` for programs 1–3; `6` followed by `8225 665 3 76 953 858` for programs 4–5.

Compile separately: `gcc -std=c11 -Wall -Wextra program31_1.c -o program31_1` then `./program31_1`.

All programs use dynamic allocation and free memory. The template's duplicate declaration, unused extra input and incorrect length variable in main are corrected. Difference uses long long to avoid overflow on typical 32-bit int platforms. Negative three-digit numbers are included; digit sums ignore the sign. All five sample tests passed.
