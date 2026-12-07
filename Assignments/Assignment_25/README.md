# Marvellous Logic Building Assignment 25

Five standalone C programs using ASCII character comparisons without ctype.h.

| File | Function | Purpose |
|---|---|---|
| program25_1.c | ChkAlpha | Check alphabet |
| program25_2.c | ChkCapital | Check uppercase |
| program25_3.c | ChkDigit | Check digit |
| program25_4.c | ChkSmall | Check lowercase |
| program25_5.c | DisplaySchedule | Display exam timing, case insensitive |

## Compile and run

```sh
gcc -std=c11 -Wall -Wextra program25_1.c -o program25_1
./program25_1
```

## Notes

Programs 1–4 use descriptive output as in the provided main functions. Program 5 preserves the void return type and removes the erroneous assignment to bRet. Invalid divisions display an error message.

All five programs compiled without warnings; 17 test cases passed.
