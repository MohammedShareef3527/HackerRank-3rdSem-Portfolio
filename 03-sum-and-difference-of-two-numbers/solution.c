/*
 * HackerRank - Sum and Difference of Two Numbers   (C track, Easy, 5 points)
 * https://www.hackerrank.com/challenges/sum-numbers-c
 *
 * Task: read two integers and two floats. Print the sum and difference of
 *       the integers, then the sum and difference of the floats rounded to
 *       one decimal place.
 */
#include <stdio.h>

int main(void)
{
    int   a, b;                   /* whole numbers                           */
    float x, y;                   /* numbers with a decimal part             */

    scanf("%d %d", &a, &b);       /* %d is the format for int                */
    scanf("%f %f", &x, &y);       /* %f is the format for float              */

    printf("%d %d\n", a + b, a - b);

    /* %.1f prints a float with exactly one digit after the decimal point.  */
    printf("%.1f %.1f\n", x + y, x - y);
    return 0;
}
