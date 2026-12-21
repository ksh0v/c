# Class Questions — Set A

**Subject:** C Programming  
**Full Marks:** 20

## Q1

**(a)** What is type casting in C? [1]

**(b)** Write a C program to check whether a number equals the sum of its digits, each raised to the power of the total number of digits. [4]

## Q2

**(a)** Name any four basic data types in C. [1]

**(b)** Write a C program to print the multiplication table of 5 up to 10 using a `for` loop. [4]

## Q3

**(a)** How do you declare an integer array of size 10? [1]

**(b)** Write a C program to input a positive integer from the user and check whether the number is prime, composite, or neither. [4]

## Q4

**(a)** Write the syntax of the conditional (ternary) operator. [1]

**(b)** Write a C program to print the following pattern using nested loops. [4]

```text
1 2 3 4 5
1 2 3 4
1 2 3
1 2
1
```

**Best of luck!**

## Solutions

### Q1

**(a)** Type casting is the explicit conversion of a value from one data type to another, for example `(float) total`.

**(b)** This program checks whether the input is an Armstrong number: the sum of each digit raised to the number of digits equals the original number.

```c
#include <stdio.h>

long long power(int base, int exponent)
{
    long long result = 1;
    for (int i = 0; i < exponent; i++) {
        result *= base;
    }
    return result;
}

int main(void)
{
    int number, digits = 0;
    long long sum = 0;

    printf("Enter a non-negative integer: ");
    if (scanf("%d", &number) != 1 || number < 0) {
        printf("Invalid input.\n");
        return 1;
    }

    int temp = number;
    do {
        digits++;
        temp /= 10;
    } while (temp != 0);

    temp = number;
    do {
        int digit = temp % 10;
        sum += power(digit, digits);
        temp /= 10;
    } while (temp != 0);

    if (sum == number) {
        printf("%d is an Armstrong number.\n", number);
    } else {
        printf("%d is not an Armstrong number.\n", number);
    }
    return 0;
}
```

### Q2

**(a)** Four basic data types are `char`, `int`, `float`, and `double`.

**(b)**

```c
#include <stdio.h>

int main(void)
{
    for (int i = 1; i <= 10; i++) {
        printf("5 x %d = %d\n", i, 5 * i);
    }
    return 0;
}
```

### Q3

**(a)** Declare an integer array of size 10 as:

```c
int numbers[10];
```

**(b)**

```c
#include <stdio.h>

int main(void)
{
    int number;
    int is_prime = 1;

    printf("Enter a positive integer: ");
    if (scanf("%d", &number) != 1 || number <= 0) {
        printf("Please enter a positive integer.\n");
        return 1;
    }

    if (number == 1) {
        printf("1 is neither prime nor composite.\n");
        return 0;
    }

    for (int divisor = 2; divisor <= number / divisor; divisor++) {
        if (number % divisor == 0) {
            is_prime = 0;
            break;
        }
    }

    if (is_prime) {
        printf("%d is prime.\n", number);
    } else {
        printf("%d is composite.\n", number);
    }
    return 0;
}
```

### Q4

**(a)** The conditional (ternary) operator has this syntax:

```c
condition ? expression_if_true : expression_if_false;
```

**(b)**

```c
#include <stdio.h>

int main(void)
{
    for (int row = 5; row >= 1; row--) {
        for (int number = 1; number <= row; number++) {
            printf("%d", number);
            if (number < row) {
                printf(" ");
            }
        }
        printf("\n");
    }
    return 0;
}
```
