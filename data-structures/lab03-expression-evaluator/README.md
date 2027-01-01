# Data Structures Lab 03 - Expression Evaluator

Evaluates arithmetic expressions like `20 + 2 * 3 + (2*8 + 5) * 4` using
stacks. It works in two steps:

- `Infix2Postfix` turns the expression into postfix (`20 2 3 * + 2 8 * 5 + 4 * +`).
  Numbers go straight to the output and operators wait on a stack
- `EvaluatePostfixExpression` reads the postfix from left to right, pushes the
  numbers, and for each operator pops two of them and pushes the result

The part to be careful about was the order. Operators with the same precedence
have to be popped before pushing the new one, otherwise `220 - 45 - 10` is
calculated as `220 - (45 - 10)`. Also the first number popped is the right
side of the operation, which matters for `-` and `/`.

It works with non-negative integers, `+ - * /` and parentheses. Division is
integer division like in C++. It expects a valid expression, so there is no
support for negative numbers like `-5 + 3` and no check for division by zero.

The tests in `main.cpp` were given with the lab. I wrote `Expression.cpp`.

```
g++ main.cpp Expression.cpp -o main
./main
```
