/*
 * HackerRank - Functions in C                (C track, Easy, 10 points)
 * https://www.hackerrank.com/challenges/functions-in-c
 *
 * Task: write a function max_of_four(a, b, c, d) that returns the largest
 *       of four integers, and use it from main().
 */
#include <stdio.h>

/* Start by assuming the first number is the largest, then compare it with
 * each of the other three and keep whichever is bigger.                    */
int max_of_four(int a, int b, int c, int d)
{
    int max = a;
    if (b > max) max = b;
    if (c > max) max = c;
    if (d > max) max = d;
    return max;
}

int main(void)
{
    int a, b, c, d;
    scanf("%d %d %d %d", &a, &b, &c, &d);   /* the four numbers              */

    int ans = max_of_four(a, b, c, d);      /* call our function             */
    printf("%d\n", ans);
    return 0;
}
