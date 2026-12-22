# Data Structures Week 5

Arrays, vectors and linked lists with the STL.

- prints the memory addresses of a `vector` and a `list` side by side, to show
  that vector elements sit next to each other in memory and list nodes don't
- prints the addresses of a 2D array to show it's stored row by row
- checks if a linked list is a palindrome, using two iterators that move
  towards each other from both ends
- basic vector operations: insert at the front, print in reverse, pop the last element
- merges two sorted lists into one sorted list, once with `forward_list`
  (singly linked) and once with `list` (doubly linked), and counts the common elements

For the merge, the main loop stops when one list runs out, so the leftover
elements of the other list are added at the end. For `{1,3,5,7}` and
`{2,3,6,8}` the result is `1 2 3 5 6 7 8`.

```
g++ main.cpp -o main
./main
```
