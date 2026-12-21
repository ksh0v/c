# Matrices

These programs demonstrate common operations on two-dimensional integer
arrays. Each solution is a standalone C program and supports matrix dimensions
from 1 to 10.

## Problems and solutions

| Operation | Solution |
| --- | --- |
| Find the sum of all elements in a matrix. | [sum.c](./sum.c) |
| Multiply two compatible matrices. | [multiplication.c](./multiplication.c) |
| Print the transpose of a matrix. | [transpose.c](./transpose.c) |

Compile and run a solution from this folder, for example:

```sh
cc sum.c -o sum
./sum
```

For multiplication, the number of columns in the first matrix must equal the
number of rows in the second matrix.
