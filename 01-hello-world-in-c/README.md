# 1. "Hello World!" in C

HackerRank C track &middot; Easy &middot; 5 points &middot; [Problem link](https://www.hackerrank.com/challenges/hello-world-c/problem)
**Mandatory problem** for Activity 8.

## Problem
Read one line of text from input. Print `Hello, World!` on the first line and the line that was read on the second.

## Approach
Read the whole line with `scanf("%100[^\n]", s)`, which keeps reading spaces until the newline, then print the greeting and the line.

## Complexity
- **Time:** O(L), where L is the length of the line (at most 100)
- **Space:** O(L) for the character buffer

## Notes
Using `%s` instead would stop at the first space, so only `Welcome` would be printed from `Welcome to C programming.`

## Run locally
```
gcc -Wall -Wextra -std=c11 solution.c -o solution
./solution < input.txt
```
The output should match `expected_output.txt` (the sample case from HackerRank).
