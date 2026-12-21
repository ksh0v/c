# Monthly Tests — C Programming

Both Set A and Set B are monthly test papers. Each set carries 20 marks.
Programming solutions are provided as separate C source files.

## Set A

| Question | Marks | Answer / solution |
| --- | ---: | --- |
| Q1(a). What is type casting in C? | 1 | The explicit conversion of a value from one data type to another, for example `(float) total`. |
| Q1(b). Write a C program to check whether a number equals the sum of its digits, each raised to the power of the total number of digits. | 4 | [C solution](./armstrong.c) |
| Q2(a). Name any four basic data types in C. | 1 | `char`, `int`, `float`, and `double`. |
| Q2(b). Write a C program to print the multiplication table of 5 up to 10 using a `for` loop. | 4 | [C solution](./multiplication-table.c) |
| Q3(a). How do you declare an integer array of size 10? | 1 | `int numbers[10];` |
| Q3(b). Write a C program to input a positive integer from the user and check whether the number is prime, composite, or neither. | 4 | [C solution](./prime-composite.c) |
| Q4(a). Write the syntax of the conditional (ternary) operator. | 1 | `condition ? expression_if_true : expression_if_false;` |
| Q4(b). Write a C program to print the given descending number pattern using nested loops. | 4 | [C solution](./number-pattern.c) |

Pattern for Q4(b):

```text
1 2 3 4 5
1 2 3 4
1 2 3
1 2
1
```

## Set B

| Question | Marks | Answer / solution |
| --- | ---: | --- |
| Q1(a). List any two bitwise operators in C. | 1 | Bitwise AND (`&`) and bitwise OR (`\|`). |
| Q1(b). Write a C program to check whether a number remains the same when its digits are reversed. | 4 | [C solution](./palindrome.c) |
| Q2(a). Write the syntax of a `switch` statement. | 1 | `switch (expression) { case value: statements; break; default: statements; }` |
| Q2(b). Write a C program to print the series `1, 5, 9, 13, ...` up to 10 terms. | 4 | [C solution](./series.c) |
| Q3(a). What is the starting index of an array in C? | 1 | `0` |
| Q3(b). Write a C program to input `n` elements into an array and sort them in ascending order. | 4 | [C solution](./array-sort.c) |
| Q4(a). What is the purpose of the `break` statement? | 1 | It exits the nearest enclosing loop or `switch` statement. |
| Q4(b). Write a C program that reads two numbers and an operator (`+`, `-`, `*`, `/`) and performs the operation using `switch`. | 4 | [C solution](./calculator.c) |

Compile and run any solution from this folder, for example:

```sh
cc armstrong.c -o armstrong
./armstrong
```

**Best of luck!**
