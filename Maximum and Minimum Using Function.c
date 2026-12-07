
#include <stdio.h>

void findMaxMin(int a, int b)
{
    if (a > b)
    {
        printf("Maximum = %d\n", a);
        printf("Minimum = %d", b);
    }
    else
    {
        printf("Maximum = %d\n", b);
        printf("Minimum = %d", a);
    }
}

int main()
{
    int a, b;

    printf("Enter two numbers: ");
    scanf("%d %d", &a, &b);

    findMaxMin(a, b);

    return 0;
}
