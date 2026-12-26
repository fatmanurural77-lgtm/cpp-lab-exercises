# Data Structures Lab 01 - Blob Detection

Done together with Hatice Tuğba Bayraktar.

The program reads a grid of `x` characters from a text file and finds the
"blobs", groups of `x` cells that touch each other up, down, left or right.
For each blob it prints the number of pixels and its center of mass.

Finding a blob is a recursive flood fill: start from an `x`, mark it as
visited, then call the same function on its four neighbours. While it goes,
it adds up the row and column of every pixel, so the center of mass is just
the average.

Example with `blobs1.txt`:

```
+------+------------+---------+------------+
| BLOB | NoOfPixels | CoM Row | CoM Column |
+------+------------+---------+------------+
|    1 |         12 |    1.00 |       1.50 |
|    2 |         25 |    2.00 |      17.00 |
|    3 |         36 |    7.47 |       9.00 |
+------+------------+---------+------------+
```

One thing I fixed later: the input file was saved with Windows line endings
(`\r\n`), and the original code only skipped one character after the first
line. It worked in Visual Studio but read the grid shifted by one row on
Linux. Now it skips the whole line, so it works on both.

```
g++ main.cpp -o main
./main
```
Then enter `blobs1.txt` as the filename.
