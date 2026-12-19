# 11. Students Marks Sum

HackerRank C track &middot; Easy &middot; 20 points &middot; [Problem link](https://www.hackerrank.com/challenges/students-marks-sum/problem)
Extra problem (beyond the mandatory five) toward the 3&#9733; C badge.

## Problem
Marks are stored in one array: boys at even positions (0, 2, 4, ...) and girls at odd positions (1, 3, 5, ...). Return the total marks for the given gender, `b` or `g`.

## Approach
Start at index 0 for `b` or 1 for `g`, then step through the array two places at a time, adding each mark.

## Complexity
- **Time:** O(n)
- **Space:** O(1) extra (the marks array itself is O(n))

## Notes
`malloc` creates an array whose size is only known at run time, and `free` returns that memory. On HackerRank only `marks_summation` is written.

## Run locally
```
gcc -Wall -Wextra -std=c11 solution.c -o solution
./solution < input.txt
```
The output should match `expected_output.txt` (the sample case from HackerRank).
