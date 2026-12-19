/*
 * HackerRank - "Hello World!" in C          (C track, Easy, 5 points)
 * https://www.hackerrank.com/challenges/hello-world-c
 *
 * Task: read one line of text and print "Hello, World!" on the first
 *       line, followed by the text that was read on the second line.
 */
#include <stdio.h>

int main(void)
{
    char s[101];                  /* the input line is at most 100 characters */

    /* %[^\n] keeps reading characters (spaces included) until it meets a
     * newline. A plain %s would stop at the first space, so it would only
     * read "Welcome" from "Welcome to C programming."                      */
    scanf("%100[^\n]", s);

    printf("Hello, World!\n");    /* the fixed greeting                      */
    printf("%s\n", s);            /* the line we read, printed back           */
    return 0;
}
