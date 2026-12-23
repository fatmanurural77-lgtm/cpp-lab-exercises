# Data Structures Week 6

Small exercises with `std::stack`:

- print a stack in LIFO order (top to bottom) and in FIFO order (bottom to
  top). The FIFO version is recursive: it pops the top, prints the rest first,
  and prints the popped value on the way back
- sort a stack using only one extra stack
- check if a word is a palindrome by pushing its characters and comparing
  them while popping
- check if the brackets `()`, `{}`, `[]` in an expression are balanced

The stack functions take the stack by value when they only print it, so the
original stack in `main` doesn't get emptied.

```
g++ main.cpp -o main
./main
```
