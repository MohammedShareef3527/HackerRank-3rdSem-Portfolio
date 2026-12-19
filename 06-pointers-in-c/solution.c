/*
 * HackerRank - Pointers in C                 (C track, Easy, 10 points)
 * https://www.hackerrank.com/challenges/pointer-in-c
 *
 * Task: write update(int *a, int *b) so that afterwards
 *         a holds a + b   and   b holds |a - b|
 */
#include <stdio.h>
#include <stdlib.h>   /* abs() */

/* A pointer holds the address of a variable. Writing through *a changes
 * the caller's variable itself, not a copy of it.                          */
void update(int *a, int *b)
{
    int sum  = *a + *b;           /* read both values first...               */
    int diff = abs(*a - *b);      /* ...before overwriting either of them    */
    *a = sum;
    *b = diff;
}

int main(void)
{
    int a, b;
    int *pa = &a, *pb = &b;       /* &a means "the address of a"             */

    scanf("%d %d", &a, &b);
    update(pa, pb);
    printf("%d\n%d\n", a, b);
    return 0;
}
