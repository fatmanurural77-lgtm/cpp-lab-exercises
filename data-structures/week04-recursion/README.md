# Data Structures Week 4

Recursion vs iteration. The program reads a number and runs a few small
functions on it:

- factorial, written both recursively and with a loop
- multiplication table (up to 10, and up to a range you enter)
- sum of digits, printed digit by digit (`2 + 4 + 5 + 3`) using a `vector`
- staircase (asks for the number of steps separately): how many ways you can climb n steps taking 1, 2 or 3 steps at a
  time, without taking the same step size twice in a row

The staircase one was the most interesting. The function keeps track of the
previous step size and skips it on the next call, so the recursion only counts
valid paths. For example, 5 steps have 4 valid ways (1+3+1, 2+1+2, 2+3, 3+2),
and 6 and 7 steps give 8 and 9.

Factorial uses `long long`, so it works correctly up to 20!. With `int` it
would overflow after 12!.

```
g++ main.cpp -o main
./main
```
