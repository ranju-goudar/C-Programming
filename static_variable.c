#include <stdio.h>

void counter()
{
    static int staticCount = 0;
    int normalCount = 0;

    staticCount++;
    normalCount++;

    printf("Static count = %d, Normal count = %d\n", staticCount, normalCount);
}

int main()
{
    int i;

    for (i = 1; i <= 5; i++)
    {
        printf("Call %d: ", i);
        counter();
    }

    return 0;
}