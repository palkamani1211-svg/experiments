#include <stdio.h>
#include <string.h>

int main()
{
    char a[20];
    int i, j, flag = 0;

    printf("Enter a string: ");
    scanf("%s", a);

    j = strlen(a) - 1;

    for (i = 0; i < j; i++, j--)
    {
        if (a[i] != a[j])
        {
            flag = 1;
            break;
        }
    }

    if (flag == 0)
        printf("String is palindrome");
    else
        printf("String is not palindrome");

    return 0;
}
