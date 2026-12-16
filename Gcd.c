#include <stdio.h>

int gcd(int a, int b)
{
    while (b != 0)
    {
        int temp = b;
        b = a % b;
        a = temp;
    }

    return a;
}

int lcm(int a, int b)
{
    return (a / gcd(a, b)) * b;
}

int main()
{
    int x, y;

    printf("Enter two positive numbers: ");
    scanf("%d %d", &x, &y);

    if (x <= 0 || y <= 0)
    {
        printf("Please enter positive numbers only\n");
        return 1;
    }

    printf("GCD of %d and %d = %d\n", x, y, gcd(x, y));
    printf("LCM of %d and %d = %d\n", x, y, lcm(x, y));

    return 0;
}