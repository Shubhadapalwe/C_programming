# Marvellous Logic Building Assignment 23

Five standalone C programs using pointer traversal and while loops, without string manipulation library functions.

| File | Function | Task |
|---|---|---|
| program23_1.c | strlwrx | Lowercase |
| program23_2.c | struprx | Convert to uppercase |
| program23_3.c | strtogglex | Toggle case |
| program23_4.c | DisplayDigit | Display only digits |
| program23_5.c | CountWhite | Count whitespace |

## Run

```sh
gcc -Wall -Wextra program23_1.c -o program23_1
./program23_1
```

Input uses fgets with a 256-byte buffer; the input newline is removed. Case conversion targets ASCII letters. CountWhite counts whitespace including tabs, excluding the input line terminator.
