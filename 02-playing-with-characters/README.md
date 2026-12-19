# 2. Playing With Characters

HackerRank C track &middot; Easy &middot; 5 points &middot; [Problem link](https://www.hackerrank.com/challenges/playing-with-characters/problem)
**Mandatory problem** for Activity 8.

## Problem
Read a single character, a single word and a full sentence (which contains spaces), then print each on its own line.

## Approach
`%c` reads one character and `%s` reads one word. For the sentence, `" %[^\n]"` first skips the newline left over from the previous line, then reads everything up to the end of the line.

## Complexity
- **Time:** O(L), where L is the total input length
- **Space:** O(L) for the two character buffers

## Notes
Without the space before `%[^\n]`, scanf reads the leftover newline and the sentence comes out empty.

## Run locally
```
gcc -Wall -Wextra -std=c11 solution.c -o solution
./solution < input.txt
```
The output should match `expected_output.txt` (the sample case from HackerRank).
