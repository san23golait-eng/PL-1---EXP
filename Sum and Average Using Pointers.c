
#include <stdio.h>

int main()
{
    int a[100], n, i, sum = 0;
    int *p;
    float avg;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    printf("Enter numbers:\n");

    for (i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
    }

    p = a;

    for (i = 0; i < n; i++)
    {
        sum = sum + *(p + i);
    }

    avg = (float)sum / n;

    printf("Sum = %d\n", sum);
    printf("Average = %.2f", avg);

    return 0;
}
