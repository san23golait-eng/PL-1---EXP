
#include <stdio.h>

int main()
{
    int units;
    float bill;

    printf("Enter electricity units: ");
    scanf("%d", &units);

    if (units <= 100)
        bill = units * 3;
    else if (units <= 200)
        bill = 300 + (units - 100) * 5;
    else
        bill = 800 + (units - 200) * 7;

    printf("Electricity Bill = Rs. %.2f", bill);

    return 0;
}
