#include <stdio.h>

int add(int, int);
int sub(int, int);
int mul(int, int);
float divide(int, int);

int main()
{
    int a, b;

    printf("Enter two numbers: ");
    scanf("%d %d", &a, &b);

    printf("Addition = %d\n", add(a,b));

    printf("Subtraction = %d\n", sub(a,b));

    printf("Multiplication = %d\n", mul(a,b));

    if(b != 0)
        printf("Division = %.2f\n", divide(a,b));
    else
        printf("Division not possible");

    return 0;
}

int add(int a, int b)
{
    return a+b;
}

int sub(int a, int b)
{
    return a-b;
}

int mul(int a, int b)
{
    return a*b;
}

float divide(int a, int b)
{
    return (float)a/b;
}