/*
 * HackerRank - Playing With Characters      (C track, Easy, 5 points)
 * https://www.hackerrank.com/challenges/playing-with-characters
 *
 * Task: read a character, a word and a full sentence, then print each
 *       of them on its own line.
 */
#include <stdio.h>

int main(void)
{
    char ch;                      /* a single character, e.g. 'C'            */
    char s[101];                  /* one word, no spaces                     */
    char sen[101];                /* a sentence that contains spaces         */

    scanf("%c", &ch);             /* %c reads exactly one character          */
    scanf("%100s", s);            /* %s reads up to the first space/newline  */

    /* The space before %[^\n] tells scanf to skip the newline that is still
     * waiting after the word; %[^\n] then reads the whole sentence.        */
    scanf(" %100[^\n]", sen);

    printf("%c\n", ch);
    printf("%s\n", s);
    printf("%s\n", sen);
    return 0;
}
