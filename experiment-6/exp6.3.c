#include <stdio.h>

int main()
{
    char a[50], b[20];
    int i, j, flag = 0;

    printf("Enter main string: ");
    scanf("%s", a);

    printf("Enter substring: ");
    scanf("%s", b);

    for (i = 0; a[i] != '\0'; i++)
    {
        for (j = 0; b[j] != '\0'; j++)
        {
            if (a[i+j] != b[j])
                break;
        }

        if (b[j] == '\0')
        {
            flag = 1;
            printf("Substring found at index %d", i);
            break;
        }
    }

    if (flag == 0)
        printf("Substring not found");

    return 0;
}
