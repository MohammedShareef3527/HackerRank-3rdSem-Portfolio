# HackerRank 3rd-Semester Portfolio (C)

**HackerRank profile:** [hackerrank.com/profile/msuhaib708](https://www.hackerrank.com/profile/msuhaib708)
**Badge:** C language &#9733;&#9733;&#9733; (3-star, 120 points; 3 stars needs 100)

Activity 8 of the *Portfolio Building* course (B.Tech Information Science and Engineering, REVA University, 3rd semester).
The five mandatory problems are marked &#9733; in the table. Six more problems from the HackerRank C track were solved to take the C badge from 1 star to 3 stars. Every problem has its own folder with:

- `solution.c` &ndash; the commented C solution (a complete program that compiles on its own)
- `README.md` &ndash; problem, approach, time/space complexity and notes
- `input.txt` / `expected_output.txt` &ndash; the sample case from HackerRank

## Badge

![HackerRank profile showing the C language 3-star badge](screenshots/hackerrank-c-badge-3-star.png)

## Accepted submissions

All 11 submissions are **Accepted** on HackerRank (language: C).

![Submissions list, page 1 (top)](screenshots/submissions-page1-top.png)
![Submissions list, page 1 (bottom)](screenshots/submissions-page1-bottom.png)
![Submissions list, page 2](screenshots/submissions-page2.png)

## Problems and complexity

| # | Problem | Points | Folder | Time | Space |
|---|---|---|---|---|---|
| 1 | ["Hello World!" in C](https://www.hackerrank.com/challenges/hello-world-c/problem) &#9733; | 5 | [01-hello-world-in-c](01-hello-world-in-c/) | O(L), where L is the length of the line (at most 100) | O(L) for the character buffer |
| 2 | [Playing With Characters](https://www.hackerrank.com/challenges/playing-with-characters/problem) &#9733; | 5 | [02-playing-with-characters](02-playing-with-characters/) | O(L), where L is the total input length | O(L) for the two character buffers |
| 3 | [Sum and Difference of Two Numbers](https://www.hackerrank.com/challenges/sum-numbers-c/problem) &#9733; | 5 | [03-sum-and-difference-of-two-numbers](03-sum-and-difference-of-two-numbers/) | O(1) | O(1) |
| 4 | [Functions in C](https://www.hackerrank.com/challenges/functions-in-c/problem) &#9733; | 10 | [04-functions-in-c](04-functions-in-c/) | O(1) (three comparisons) | O(1) |
| 5 | [For Loop in C](https://www.hackerrank.com/challenges/for-loop-in-c/problem) &#9733; | 10 | [05-for-loop-in-c](05-for-loop-in-c/) | O(b &minus; a + 1), one step per number | O(1) (a fixed table of nine words) |
| 6 | [Pointers in C](https://www.hackerrank.com/challenges/pointer-in-c/problem) | 10 | [06-pointers-in-c](06-pointers-in-c/) | O(1) | O(1) |
| 7 | [Conditional Statements in C](https://www.hackerrank.com/challenges/conditional-statements-in-c/problem) | 10 | [07-conditional-statements-in-c](07-conditional-statements-in-c/) | O(1) | O(1) |
| 8 | [Sum of Digits of a Five Digit Number](https://www.hackerrank.com/challenges/sum-of-digits-of-a-five-digit-number/problem) | 15 | [08-sum-of-digits-of-a-five-digit-number](08-sum-of-digits-of-a-five-digit-number/) | O(d), where d is the number of digits (5) | O(1) |
| 9 | [Bitwise Operators](https://www.hackerrank.com/challenges/bitwise-operators-in-c/problem) | 15 | [09-bitwise-operators](09-bitwise-operators/) | O(n&sup2;) pairs | O(1) |
| 10 | [Calculate the Nth term](https://www.hackerrank.com/challenges/recursion-in-c/problem) | 15 | [10-calculate-the-nth-term](10-calculate-the-nth-term/) | O(3<sup>n</sup>) for plain recursion | O(n) for the call stack |
| 11 | [Students Marks Sum](https://www.hackerrank.com/challenges/students-marks-sum/problem) | 20 | [11-students-marks-sum](11-students-marks-sum/) | O(n) | O(1) extra (the marks array itself is O(n)) |
| | **Total** | **120** | | | |

&#9733; = mandatory problem for Activity 8 (35 points). The other six add 85 points.

## Run the tests

```
sh run_tests.sh
```

This compiles every solution with `gcc -Wall -Wextra -std=c11` and checks its output against the HackerRank sample case. Current result: **11 passed, 0 failed**.

## What I practised

- Reading input safely with `scanf` (`%c`, `%s`, `%[^\n]`, `%.1f`)
- Writing and calling functions, and passing variables by pointer
- Loops, conditionals and lookup tables
- Bitwise operators (`&`, `|`, `^`)
- Recursion with base cases
- Dynamic memory with `malloc` and `free`

## Author

Mohammed Shamsul Qhadri Shareef &middot; [GitHub](https://github.com/MohammedShareef3527) &middot; [LinkedIn](https://www.linkedin.com/in/mohammed-shamsul-qhadri-shareef-70300235b/)
