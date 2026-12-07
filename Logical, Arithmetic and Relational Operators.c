
#include <stdio.h>

int main()
{
    int a, b;

    printf("Enter two numbers: ");
    scanf("%d %d", &a, &b);

    printf("Addition = %d\n", a + b);
    printf("Subtraction = %d\n", a - b);
    printf("Multiplication = %d\n", a * b);

    if (b != 0)
    {
        printf("Division = %d\n", a / b);
        printf("Modulus = %d\n", a % b);
    }

    printf("Greater = %d\n", a > b);
    printf("Smaller = %d\n", a < b);
    printf("Equal = %d\n", a == b);

    printf("AND = %d\n", a > 0 && b > 0);
    printf("OR = %d\n", a > 0 || b > 0);
    printf("NOT = %d\n", !(a > 0));

    return 0;
}
