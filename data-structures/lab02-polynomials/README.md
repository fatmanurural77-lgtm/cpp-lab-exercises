# Data Structures Lab 02 - Polynomials with Linked Lists

Done together with Hatice Tuğba Bayraktar.

Each polynomial is a singly linked list of terms (coefficient + exponent),
kept sorted from the highest exponent to the lowest. `main.cpp` has the test
cases, which were given with the lab.

| Function | What it does | Written by |
|----------|--------------|------------|
| `CreatePoly` | parses a string like `"-x^3 - 6x^2 + 4x + 22"` into a list | Hatice |
| `AddNode` | inserts a term in the right place; merges terms with the same exponent and removes them if the coefficient becomes 0 | Hatice |
| `DeletePoly` | frees every node | Hatice |
| `Add`, `Subtract`, `Multiply` | arithmetic on two polynomials | me |
| `Evaluate` | value of the polynomial for a given x | me |
| `Derivative` | derivative of the polynomial | me |
| `Plot` | draws the graph in the console with `*` characters | me |

Most of my functions are built on top of `AddNode`. For example `Multiply`
just multiplies every term of the first polynomial with every term of the
second and adds the result with `AddNode`, which already takes care of
combining terms and keeping the list sorted.

Example from the tests:

```
(-x^3 - 6x^2 + 4x + 22) * (-x^2 + x - 5) = x^5 + 5x^4 - 5x^3 + 12x^2 + 2x - 110
```

```
g++ main.cpp Poly.cpp -o main
./main
```
