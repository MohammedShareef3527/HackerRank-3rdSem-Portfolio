/*
 * HackerRank - Calculate the Nth term        (C track, Easy, 15 points)
 * https://www.hackerrank.com/challenges/recursion-in-c
 *
 * Task: S(1)=a, S(2)=b, S(3)=c and S(n) = S(n-1) + S(n-2) + S(n-3).
 *       Use recursion to find S(n).
 *
 * Note: on HackerRank, main() is locked; paste only find_nth_term().
 */
#include <stdio.h>

int find_nth_term(int n, int a, int b, int c)
{
    /* Base cases: the first three terms are given directly.                */
    if (n == 1) return a;
    if (n == 2) return b;
    if (n == 3) return c;

    /* Recursive case: each term is the sum of the three before it.         */
    return find_nth_term(n - 1, a, b, c)
         + find_nth_term(n - 2, a, b, c)
         + find_nth_term(n - 3, a, b, c);
}

int main(void)
{
    int n, a, b, c;
    scanf("%d %d %d %d", &n, &a, &b, &c);
    printf("%d\n", find_nth_term(n, a, b, c));
    return 0;
}
