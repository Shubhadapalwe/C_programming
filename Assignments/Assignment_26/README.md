# Marvellous Logic Building Assignment 26

Five independent C programs based on ASCII character operations.

| File | Description | Function |
|---|---|---|
| program26_1.c | Character code table 0–255 | DisplayASCII |
| program26_2.c | Toggle character case | Display |
| program26_3.c | Uppercase forward to Z, lowercase backward to a | Display |
| program26_4.c | Check the eight specified special symbols | ChkSpecial |
| program26_5.c | Decimal, octal and hexadecimal character value | Display |

## Compile and run

```sh
gcc -std=c11 -Wall -Wextra program26_2.c -o program26_2
./program26_2
```

Each source has its own main function. Compile separately.

## Examples

- Program 2: Q → q; m → M; 4 → 4; % → %.
- Program 3: Q → Q R S T U V W X Y Z; m → m l k j i h g f e d c b a; 8 → no sequence.
- Program 4: % → special; d → not special.
- Program 5: A → decimal 65, octal 0101, hexadecimal 0X41.

## Notes

Standard ASCII is 0–127. Values 128–255 depend on encoding; the table includes their numeric representations but uses -- for nonprintable or encoding-dependent symbols. SPACE labels code 32. Program 2 follows the examples to resolve the typo in the question. Program 4 checks only ! @ # $ % ^ & *. No character classification library functions are used.
