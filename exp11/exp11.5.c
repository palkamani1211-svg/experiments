#include <stdio.h>

int main() {
    int n, a[10][10], isSymmetric = 1;
    int *p = &a[0][0];

    printf("Enter size of square matrix (n): ");
    scanf("%d", &n);

    printf("Enter matrix elements:\n");
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            scanf("%d", (p + i * n + j));
        }
    }

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            if (*(p + i * n + j) != *(p + j * n + i)) {
                isSymmetric = 0;
                break;
            }
        }
    }

    if (isSymmetric == 1)
        printf("The matrix is Symmetric.\n");
    else
        printf("The matrix is NOT Symmetric.\n");

    return 0;
}