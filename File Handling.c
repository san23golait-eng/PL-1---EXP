
#include <stdio.h>

int main()
{
    FILE *fp, *out;
    int num, sum = 0;

    fp = fopen("input.txt", "r");

    if (fp == NULL)
    {
        printf("File not found");
        return 1;
    }

    while (fscanf(fp, "%d", &num) == 1)
    {
        sum = sum + num;
    }

    fclose(fp);

    out = fopen("output.txt", "w");

    if (out == NULL)
    {
        printf("Cannot create output file");
        return 1;
    }

    fprintf(out, "Sum = %d", sum);

    fclose(out);

    printf("Sum = %d\n", sum);
    printf("Result saved successfully");

    return 0;
}
