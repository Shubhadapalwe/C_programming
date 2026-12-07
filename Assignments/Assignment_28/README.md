# Assignment 28 – Array Operations in C

Each program uses dynamic memory allocation, array traversal and modulo arithmetic.

| File | Task | Sample elements (N = 6) | Output |
|---|---|---|---|
| program28_1.c | Difference between even and odd sums | 85 66 3 80 93 88 | 53 |
| program28_2.c | Elements divisible by 5 | 85 66 3 80 93 88 | 85 80 |
| program28_3.c | Even elements divisible by 5 | 85 66 3 80 93 88 | 80 |
| program28_4.c | Elements divisible by 3 and 5 | 85 66 3 15 93 88 | 15 |
| program28_5.c | Multiples of 11 | 85 66 3 55 93 88 | 66 55 88 |

## Compile and run

```bash
cc program28_1.c -o program28_1
./program28_1
```

Time complexity: O(N). Array storage: O(N); processing uses O(1) extra space. Program 1 assumes sums and difference fit in int.
