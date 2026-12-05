#include <stdio.h>

void printline();

int main()
{
    
    printline();

    return 0;
}


void printline()
{
    int i;

    for(i=1; i<=81; i++)
    {
        printf("=");
    }
}