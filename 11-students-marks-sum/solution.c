/*
 * HackerRank - Students Marks Sum            (C track, Easy, 20 points)
 * https://www.hackerrank.com/challenges/students-marks-sum
 *
 * Task: boys' marks are at even positions (0, 2, 4, ...) and girls' marks
 *       at odd positions (1, 3, 5, ...). Return the total for the gender
 *       given ('b' or 'g').
 *
 * Note: on HackerRank, main() is locked; paste only marks_summation().
 */
#include <stdio.h>
#include <stdlib.h>

int marks_summation(int *marks, int number_of_students, char gender)
{
    int sum = 0;
    int start = (gender == 'b') ? 0 : 1;    /* boys start at 0, girls at 1   */

    for (int i = start; i < number_of_students; i += 2)  /* jump by 2        */
        sum += marks[i];
    return sum;
}

int main(void)
{
    int number_of_students;
    char gender;

    scanf("%d", &number_of_students);
    int *marks = malloc(number_of_students * sizeof(int));  /* array on the heap */
    for (int i = 0; i < number_of_students; i++)
        scanf("%d", &marks[i]);
    scanf(" %c", &gender);                  /* space skips the newline       */

    printf("%d\n", marks_summation(marks, number_of_students, gender));
    free(marks);                            /* give the memory back          */
    return 0;
}
