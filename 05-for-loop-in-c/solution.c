/*
 * HackerRank - For Loop in C                 (C track, Easy, 10 points)
 * https://www.hackerrank.com/challenges/for-loop-in-c
 *
 * Task: for every number n from a to b (inclusive):
 *         1..9      -> print its English word ("one" ... "nine")
 *         above 9   -> print "even" or "odd"
 */
#include <stdio.h>

int main(void)
{
    /* words[n] is the English word for n; position 0 is unused.            */
    const char *words[] = { "", "one", "two", "three", "four",
                            "five", "six", "seven", "eight", "nine" };
    int a, b;
    scanf("%d\n%d", &a, &b);

    for (int n = a; n <= b; n++) {          /* visit a, a+1, ..., b          */
        if (n >= 1 && n <= 9)
            printf("%s\n", words[n]);
        else if (n % 2 == 0)                /* remainder 0 when divided by 2 */
            printf("even\n");
        else
            printf("odd\n");
    }
    return 0;
}
