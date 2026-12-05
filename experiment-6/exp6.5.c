#include <stdio.h>
#include <string.h>

int main()
{
    char a[20], temp;
    int i, j;

    printf("Enter a string: ");
    scanf("%s", a);

    j = strlen(a) - 1;

    for (i = 0; i < j; i++, j--)
    {
        temp = a[i];
        a[i] = a[j];
        a[j] = temp;
    }

    printf("Reverse string = %s", a);

    return 0;
}
