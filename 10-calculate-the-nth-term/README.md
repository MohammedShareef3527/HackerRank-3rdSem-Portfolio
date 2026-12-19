# 10. Calculate the Nth term

HackerRank C track &middot; Easy &middot; 15 points &middot; [Problem link](https://www.hackerrank.com/challenges/recursion-in-c/problem)
Extra problem (beyond the mandatory five) toward the 3&#9733; C badge.

## Problem
A series starts with S(1) = a, S(2) = b, S(3) = c, and every later term is the sum of the three before it. Use recursion to find S(n).

## Approach
Three base cases return a, b and c directly; otherwise the function returns the sum of its own results for n &minus; 1, n &minus; 2 and n &minus; 3.

## Complexity
- **Time:** O(3<sup>n</sup>) for plain recursion
- **Space:** O(n) for the call stack

## Notes
n &le; 20 keeps plain recursion fast. For large n, storing terms already computed (memoisation) brings it down to O(n). On HackerRank only `find_nth_term` is written.

## Run locally
```
gcc -Wall -Wextra -std=c11 solution.c -o solution
./solution < input.txt
```
The output should match `expected_output.txt` (the sample case from HackerRank).
