#include <stdio.h>

void sort(int[], int);

int main()
{
    int a[50], n, i;

    printf("Enter size: ");
    scanf("%d", &n);

    printf("Enter numbers: ");

    for(i=0; i<n; i++)
    {
        scanf("%d", &a[i]);
    }

    sort(a, n);

    printf("Sorted numbers: ");

    for(i=0; i<n; i++)
    {
        printf("%d ", a[i]);
    }

    return 0;
}

void sort(int a[], int n)
{
    int i, j, temp;

    for(i=0; i<n; i++)
    {
        for(j=0; j<n-1; j++)
        {
            if(a[j] > a[j+1])
            {
                temp = a[j];
                a[j] = a[j+1];
                a[j+1] = temp;
            }
        }
    }
}