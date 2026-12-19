# 6. Pointers in C

HackerRank C track &middot; Easy &middot; 10 points &middot; [Problem link](https://www.hackerrank.com/challenges/pointer-in-c/problem)
Extra problem (beyond the mandatory five) toward the 3&#9733; C badge.

## Problem
Write `void update(int *a, int *b)` so that afterwards `*a` holds a + b and `*b` holds the absolute difference |a &minus; b|.

## Approach
Read both values through the pointers into local variables, compute the sum and `abs()` of the difference, then write both results back through the pointers.

## Complexity
- **Time:** O(1)
- **Space:** O(1)

## Notes
Both results must be computed before either value is overwritten; otherwise the difference would use the new value of `*a`.

## Run locally
```
gcc -Wall -Wextra -std=c11 solution.c -o solution
./solution < input.txt
```
The output should match `expected_output.txt` (the sample case from HackerRank).
