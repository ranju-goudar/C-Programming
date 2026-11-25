#include <stdio.h>

int main()
{
    int units;
    float bill;

    printf("Enter electricity units consumed: ");
    scanf("%d", &units);

    if (units < 0)
    {
        printf("Invalid units!\n");
    }
    else if (units <= 100)
    {
        bill = units * 1.5;
        printf("Electricity Bill = Rs. %.2f\n", bill);
    }
    else if (units <= 200)
    {
        bill = 150 + (units - 100) * 2.5;
        printf("Electricity Bill = Rs. %.2f\n", bill);
    }
    else if (units <= 300)
    {
        bill = 400 + (units - 200) * 4;
        printf("Electricity Bill = Rs. %.2f\n", bill);
    }
    else
    {
        bill = 800 + (units - 300) * 6;
        printf("Electricity Bill = Rs. %.2f\n", bill);
    }

    return 0;
}