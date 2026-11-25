# OOP Lab 02

This lab was about structs. I made a `Product` struct (name, stock, price) and
wrote 5 functions that work on it, like a small store system: stock value,
discounted price, remaining stock after a sale, how many you can buy with a
budget, and order total with bulk discounts (10% for 10+, 20% for 50+).

The tricky part was again the edge cases: invalid discount rates, selling more
than the stock, or ordering more than what's available.

All 18 tests pass.
