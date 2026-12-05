#include <stdio.h>
#include <string.h>

void copy(char[], char[]);

int main()
{
    char s1[100], s2[50];

    printf("Enter first string: ");
    scanf("%s", s1);

    printf("Enter second string: ");
    scanf("%s", s2);

    copy(s1, s2);

    printf("Final string = %s", s1);

    return 0;
}

void copy(char s1[], char s2[])
{
    int l;

    l = strlen(s2);

    if(l >= 3)
        strcat(s1, s2 + l - 3);
    else
        strcat(s1, s2);
}