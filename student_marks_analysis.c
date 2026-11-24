#include <stdio.h>

int main()
{
    int marks[5];
    int i, total = 0;
    int highest, lowest;
    float percentage;

    printf("Enter marks for 5 subjects:\n");

    for (i = 0; i < 5; i++)
    {
        scanf("%d", &marks[i]);

        if (marks[i] < 0 || marks[i] > 100)
        {
            printf("Invalid marks!\n");
            return 1;
        }

        total += marks[i];
    }

    highest = lowest = marks[0];

    for (i = 1; i < 5; i++)
    {
        if (marks[i] > highest)
            highest = marks[i];

        if (marks[i] < lowest)
            lowest = marks[i];
    }

    percentage = total / 5.0;

    printf("\n----- Student Result -----\n");
    printf("Total Marks : %d / 500\n", total);
    printf("Percentage  : %.2f%%\n", percentage);
    printf("Highest Mark: %d\n", highest);
    printf("Lowest Mark : %d\n", lowest);

    if (percentage >= 35)
        printf("Result      : PASS\n");
    else
        printf("Result      : FAIL\n");

    return 0;
}