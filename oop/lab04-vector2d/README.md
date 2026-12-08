# OOP Lab 04

A `Vector2D` class with operator overloading. The class is split into a header
(`Vector2D.h`) and its implementation (`Vector2D.cpp`). `main.cpp` has the test
cases, which were given with the lab.

Operators I implemented: `+`, `-` (both binary and unary), `*` for dot product,
`*` with an int on either side (`v * 2` and `2 * v`), `==`, `+=` and `<<`.

The interesting part was `2 * v`. It can't be a member function, because a
member operator always has the object on its left side, so I wrote it as a
friend function instead.

All 29 tests pass.

Since there are two .cpp files here, compile both:

```
g++ main.cpp Vector2D.cpp -o main
```
