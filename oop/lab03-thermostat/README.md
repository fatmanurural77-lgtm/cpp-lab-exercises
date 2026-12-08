# OOP Lab 03

My first real class in this course: a `Thermostat` with a room name and a
temperature that has to stay between 16 and 30 degrees.

The temperature is private, so the only way to change it is through
`setTemperature`, `increase` and `decrease`. They return `false` and leave the
value unchanged if the new temperature would go out of range. The constructor
also falls back to 20 if it gets an invalid value.

The last task was `balanceWith`, which sets two thermostats to the average of
their temperatures. `main.cpp` has the test cases, which were given with the lab.

All 38 tests pass.

```
g++ main.cpp Thermostat.cpp -o main
```
