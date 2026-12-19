# 3. Sum and Difference of Two Numbers

HackerRank C track &middot; Easy &middot; 5 points &middot; [Problem link](https://www.hackerrank.com/challenges/sum-numbers-c/problem)
**Mandatory problem** for Activity 8.

## Problem
Read two integers and two floats. Print the sum and difference of the integers on one line, and the sum and difference of the floats on the next, each to one decimal place.

## Approach
Use `%d` for the integers and `%f` for the floats when reading, then print the float results with `%.1f`.

## Complexity
- **Time:** O(1)
- **Space:** O(1)

## Notes
HackerRank compares output exactly, so printing `6.000000` instead of `6.0` would fail; `%.1f` fixes the number of decimals.

## Run locally
```
gcc -Wall -Wextra -std=c11 solution.c -o solution
./solution < input.txt
```
The output should match `expected_output.txt` (the sample case from HackerRank).
