#include <stdio.h>

int main()
{
    int start, end, i, j, count = 0, isPrime;

    // Take the range from the user
    printf("Enter start and end of range: ");
    scanf("%d %d", &start, &end);

    printf("Prime numbers between %d and %d:\n", start, end);

    // Check every number in the range one by one
    for (i = start; i <= end; i++)
    {
        // Numbers less than 2 are not prime, so skip them
        if (i < 2)
            continue;

        // Assume the number is prime until we find a divisor
        isPrime = 1;

        // Try dividing by 2, 3, 4... up to the square root of i
        for (j = 2; j * j <= i; j++)
        {
            // If i divides evenly by j, it is not prime
            if (i % j == 0)
            {
                isPrime = 0;
                break; // No need to check further
            }
        }

        // Print the number if it is still marked prime
        if (isPrime)
        {
            printf("%d ", i);
            count++; // Count how many primes we found
        }
    }

    // Show the total count of primes
    printf("\nTotal primes found: %d\n", count);

    return 0;
}