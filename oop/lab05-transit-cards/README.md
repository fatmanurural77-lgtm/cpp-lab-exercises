# OOP Lab 05 - Transit Cards

First lab with inheritance. We were given a `TransitCard` class (owner,
balance, `load`, `pay`, `share`) and had to derive two cards from it without
changing it:

- `BonusCard` has a bonus rate, and `addBonus` loads that percentage of the
  current balance onto the card
- `TouristCard` pays an extra fee on every ride and counts the rides

`balance` is private in the base class, so the derived classes can't touch it
directly. They go through `getBalance`, `load` and `TransitCard::pay`.

The interesting part was that `pay` is not virtual. `TouristCard` has its own
`pay`, but if you call it through a `TransitCard&` the base version runs, so
there is no extra fee and the ride isn't counted. The same thing happens in
`share`, because it calls `pay` from inside `TransitCard`. The tests check this
on purpose.

`TransitCard` and the tests in `main.cpp` were given with the lab. I wrote
`BonusCard`, `TouristCard` and the answers in the comments at the end of
`main.cpp` (in Turkish).

```
g++ *.cpp -o main
./main
```
