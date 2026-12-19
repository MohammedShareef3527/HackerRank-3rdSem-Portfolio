# 7. Conditional Statements in C

HackerRank C track &middot; Easy &middot; 10 points &middot; [Problem link](https://www.hackerrank.com/challenges/conditional-statements-in-c/problem)
Extra problem (beyond the mandatory five) toward the 3&#9733; C badge.

## Problem
Given an integer n, print its English word if 1 &le; n &le; 9, otherwise print `Greater than 9`.

## Approach
A single `if`/`else` with a lookup table of the nine words.

## Complexity
- **Time:** O(1)
- **Space:** O(1)

## Notes
On HackerRank the template already reads n with `readline()`; only the if/else is written by hand. This file is a complete program so it can be compiled and tested locally.

## Run locally
```
gcc -Wall -Wextra -std=c11 solution.c -o solution
./solution < input.txt
```
The output should match `expected_output.txt` (the sample case from HackerRank).
