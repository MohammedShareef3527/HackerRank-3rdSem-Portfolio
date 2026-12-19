# 8. Sum of Digits of a Five Digit Number

HackerRank C track &middot; Easy &middot; 15 points &middot; [Problem link](https://www.hackerrank.com/challenges/sum-of-digits-of-a-five-digit-number/problem)
Extra problem (beyond the mandatory five) toward the 3&#9733; C badge.

## Problem
Read a five-digit integer and print the sum of its digits.

## Approach
Repeatedly add the last digit (`n % 10`) to a running total and remove it (`n /= 10`) until n becomes 0.

## Complexity
- **Time:** O(d), where d is the number of digits (5)
- **Space:** O(1)

## Notes
The loop works for a number of any length, not only five digits.

## Run locally
```
gcc -Wall -Wextra -std=c11 solution.c -o solution
./solution < input.txt
```
The output should match `expected_output.txt` (the sample case from HackerRank).
