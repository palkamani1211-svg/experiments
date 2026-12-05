#include <stdio.h>

int sum(int);

int main()
{
    int n, ans;

    printf("Enter number: ");
    scanf("%d", &n);

    ans = sum(n);

    printf("Sum of digits = %d", ans);

    return 0;
}

int sum(int n)
{
    if(n == 0)
        return 0;
    else
        return n % 10 + sum(n / 10);
}