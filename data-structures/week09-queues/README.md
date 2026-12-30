# Data Structures Week 9

Two small programs with `std::queue`.

**q1_queue_menu.cpp** - a menu-driven queue with a maximum size of 10:
enqueue, dequeue, isEmpty, isFull, count and display. Display copies the
queue first, because the only way to see every element of a `std::queue` is
to pop them.

**q2_earth_mars.cpp** - two pizza queues, one on Earth and one on Mars.
Pizzas arrive and get served step by step, and "teleport" swaps the two
queues with `swap()`. After each step it prints the size, front and back of
both queues.

```
g++ q1_queue_menu.cpp -o q1
./q1

g++ q2_earth_mars.cpp -o q2
./q2
```
