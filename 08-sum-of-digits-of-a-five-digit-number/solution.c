/*
 * HackerRank - Sum of Digits of a Five Digit Number  (C track, Easy, 15 points)
 * https://www.hackerrank.com/challenges/sum-of-digits-of-a-five-digit-number
 *
 * Task: read a five-digit number and print the sum of its digits.
 */
#include <stdio.h>

int main(void)
{
    int n, sum = 0;
    scanf("%d", &n);

    /* n % 10 gives the last digit; n / 10 removes it.
     * 10564 -> +4 -> 1056 -> +6 -> 105 -> +5 -> 10 -> +0 -> 1 -> +1 -> 0  */
    while (n > 0) {
        sum += n % 10;
        n /= 10;
    }
    printf("%d\n", sum);
    return 0;
}
