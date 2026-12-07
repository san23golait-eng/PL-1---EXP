
#include <stdio.h>

void swap(int a, int b)
{
    int temp;

    temp = a;
    a = b;
    b = temp;

    printf("Inside Function:\n");
    printf("a = %d\n", a);
    printf("b = %d\n", b);
}

int main()
{
    int a, b;

    printf("Enter two numbers: ");
    scanf("%d %d", &a, &b);

    swap(a, b);

    printf("Inside Main:\n");
    printf("a = %d\n", a);
    printf("b = %d", b);

    return 0;
}
