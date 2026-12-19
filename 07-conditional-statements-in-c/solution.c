/*
 * HackerRank - Conditional Statements in C   (C track, Easy, 10 points)
 * https://www.hackerrank.com/challenges/conditional-statements-in-c
 *
 * Task: if 1 <= n <= 9 print the English word for n,
 *       otherwise print "Greater than 9".
 *
 * Note: on HackerRank the template already reads n; only the if/else part
 *       below goes where it says "Write Your Code Here".
 */
#include <stdio.h>

int main(void)
{
    const char *words[] = { "", "one", "two", "three", "four",
                            "five", "six", "seven", "eight", "nine" };
    int n;
    scanf("%d", &n);

    if (n >= 1 && n <= 9)         /* && means both conditions must hold      */
        printf("%s\n", words[n]);
    else
        printf("Greater than 9\n");
    return 0;
}
