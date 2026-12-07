
#include <stdio.h>

int main()
{
    int choice, n, rem;
    int decimal = 0, base = 1;
    int binary[32], i = 0;

    printf("1. Binary to Decimal\n");
    printf("2. Decimal to Binary\n");
    printf("Enter choice: ");
    scanf("%d", &choice);

    if (choice == 1)
    {
        printf("Enter binary number: ");
        scanf("%d", &n);

        while (n > 0)
        {
            rem = n % 10;

            if (rem != 0 && rem != 1)
            {
                printf("Invalid Binary Number");
                return 0;
            }

            decimal += rem * base;
            base *= 2;
            n /= 10;
        }

        printf("Decimal = %d", decimal);
    }
    else if (choice == 2)
    {
        printf("Enter decimal number: ");
        scanf("%d", &n);

        if (n < 0)
        {
            printf("Enter positive number");
            return 0;
        }

        if (n == 0)
        {
            printf("Binary = 0");
            return 0;
        }

        while (n > 0)
        {
            binary[i] = n % 2;
            n /= 2;
            i++;
        }

        printf("Binary = ");

        while (i > 0)
        {
            printf("%d", binary[--i]);
        }
    }
    else
    {
        printf("Invalid Choice");
    }

    return 0;
}
