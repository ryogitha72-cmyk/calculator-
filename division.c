#include <stdio.h>

int main()
{
    int a, b, result;

    printf("Enter two numbers: ");
    scanf("%d %d", &a, &b);

    if (b == 0)
    {
        printf("Division by zero is not possible");
    }
    else
    {
        result = a / b;
        printf("Division: %d", result);
    }

    return 0;
}