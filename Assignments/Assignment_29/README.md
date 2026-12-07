# Assignment 29 - Array Frequency and Searching

- `program29_1.c`: Count even numbers (`CountEven`).
- `program29_2.c`: Difference between even and odd frequencies (`Frequency`).
- `program29_3.c`: Check whether 11 is present (`Check`).
- `program29_4.c`: Count occurrences of 11 (`Frequency`).
- `program29_5.c`: Count occurrences of a given number (`Frequency`).

## Compile and run

```bash
cc program29_1.c -o program29_1
./program29_1
```

## Sample tests

| Program | Input (size, target if applicable, elements) | Output |
|---|---|---|
| 1 | 6 85 66 3 80 93 88 | 3 |
| 2 | 7 85 66 3 80 93 88 90 | 1 |
| 3 | 6 85 66 11 80 93 88 | 11 is present |
| 3 | 6 85 66 3 80 93 88 | 11 is absent |
| 4 | 6 85 66 3 15 93 88 | 0 |
| 4 | 6 85 11 3 15 11 111 | 2 |
| 5 | 6 66 85 66 3 66 93 88 | 2 |
| 5 | 6 12 85 11 3 15 11 111 | 0 |

All programs use O(N) worst-case time, O(1) auxiliary space and O(N) input array space. Frequency difference is even count minus odd count. All eight sample tests passed. Corrected missing stdlib.h, duplicate declarations, Int spelling and undefined iLength in main.
