# 9. Bitwise Operators

HackerRank C track &middot; Easy &middot; 15 points &middot; [Problem link](https://www.hackerrank.com/challenges/bitwise-operators-in-c/problem)
Extra problem (beyond the mandatory five) toward the 3&#9733; C badge.

## Problem
For every pair 1 &le; a &lt; b &le; n, compute `a & b`, `a | b` and `a ^ b`. Print the largest value of each that is still less than k.

## Approach
Two nested loops visit every pair once (b starts at a + 1). For each pair, update three running maximums, but only when the value is below k.

## Complexity
- **Time:** O(n&sup2;) pairs
- **Space:** O(1)

## Notes
n is at most 1000, so checking about 500,000 pairs is fast. On HackerRank `main` is locked and only `calculate_the_maximum` is written.

## Run locally
```
gcc -Wall -Wextra -std=c11 solution.c -o solution
./solution < input.txt
```
The output should match `expected_output.txt` (the sample case from HackerRank).
