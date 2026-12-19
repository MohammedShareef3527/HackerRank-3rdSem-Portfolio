/*
 * HackerRank - Bitwise Operators             (C track, Easy, 15 points)
 * https://www.hackerrank.com/challenges/bitwise-operators-in-c
 *
 * Task: over every pair 1 <= a < b <= n, find the largest value of
 *       a & b, a | b and a ^ b that is still smaller than k.
 *
 * Note: on HackerRank, main() is locked; paste only calculate_the_maximum().
 */
#include <stdio.h>

void calculate_the_maximum(int n, int k)
{
    int max_and = 0, max_or = 0, max_xor = 0;

    for (int a = 1; a <= n; a++) {
        for (int b = a + 1; b <= n; b++) {  /* b starts after a: each pair once */
            int and_v = a & b;              /* bit is 1 only if 1 in both       */
            int or_v  = a | b;              /* bit is 1 if 1 in either          */
            int xor_v = a ^ b;              /* bit is 1 if the bits differ      */

            if (and_v < k && and_v > max_and) max_and = and_v;
            if (or_v  < k && or_v  > max_or)  max_or  = or_v;
            if (xor_v < k && xor_v > max_xor) max_xor = xor_v;
        }
    }
    printf("%d\n%d\n%d\n", max_and, max_or, max_xor);
}

int main(void)
{
    int n, k;
    scanf("%d %d", &n, &k);
    calculate_the_maximum(n, k);
    return 0;
}
