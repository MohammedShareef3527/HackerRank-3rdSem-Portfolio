# 5. For Loop in C

HackerRank C track &middot; Easy &middot; 10 points &middot; [Problem link](https://www.hackerrank.com/challenges/for-loop-in-c/problem)
**Mandatory problem** for Activity 8.

## Problem
For every integer n from a to b inclusive: if 1 &le; n &le; 9, print its English word (`one` to `nine`); otherwise print `even` or `odd`.

## Approach
Store the words in an array so that `words[n]` is the word for n, loop from a to b, and use `n % 2` to decide even or odd for numbers above 9.

## Complexity
- **Time:** O(b &minus; a + 1), one step per number
- **Space:** O(1) (a fixed table of nine words)

## Notes
Index 0 of the array is an empty string so that `words[1]` is `one`.

## Run locally
```
gcc -Wall -Wextra -std=c11 solution.c -o solution
./solution < input.txt
```
The output should match `expected_output.txt` (the sample case from HackerRank).
