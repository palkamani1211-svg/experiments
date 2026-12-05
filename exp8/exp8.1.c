#include <stdio.h>

int power(int, int);

int main()
{
    int x, y, ans;

    printf("Enter base: ");
    scanf("%d", &x);

    printf("Enter power: ");
    scanf("%d", &y);

    ans = power(x, y);

    printf("Answer = %d", ans);

    return 0;
}

int power(int x, int y)
{
    if(y == 0)
        return 1;
    else
        return x * power(x, y-1);
}