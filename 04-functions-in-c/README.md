# 4. Functions in C

HackerRank C track &middot; Easy &middot; 10 points &middot; [Problem link](https://www.hackerrank.com/challenges/functions-in-c/problem)
**Mandatory problem** for Activity 8.

## Problem
Write a function `int max_of_four(int a, int b, int c, int d)` that returns the largest of four integers, and call it from `main`.

## Approach
Start by assuming `a` is the largest, then compare it with `b`, `c` and `d` in turn, keeping the larger value each time.

## Complexity
- **Time:** O(1) (three comparisons)
- **Space:** O(1)

## Notes
The same idea works for any number of values with a loop over an array.

## Run locally
```
gcc -Wall -Wextra -std=c11 solution.c -o solution
./solution < input.txt
```
The output should match `expected_output.txt` (the sample case from HackerRank).
