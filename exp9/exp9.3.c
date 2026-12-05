#include <stdio.h>
#include <string.h>

struct product {
    int id;
    char name[50];
    float price;
};

int main() {
    int n;
    struct product temp;

    printf("Enter number of products: ");
    scanf("%d", &n);

    struct product p[n];

    for (int i = 0; i < n; i++) {
        printf("\nEnter details for Product %d:\n", i + 1);
        printf("ID    : ");
        scanf("%d", &p[i].id);
        printf("Name  : ");
        scanf("%49s", p[i].name);
        printf("Price : ");
        scanf("%f", &p[i].price);
    }

    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - i - 1; j++) {
            if (strcmp(p[j].name, p[j + 1].name) > 0) {
                temp = p[j];
                p[j] = p[j + 1];
                p[j + 1] = temp;
            }
        }
    }

    printf("\n--- Products Sorted Alphabetically by Name ---\n");
    printf("ID\tName\t\tPrice\n");
    printf("------------------------------------\n");
    for (int i = 0; i < n; i++) {
        printf("%d\t%-15s\t%.2f\n", p[i].id, p[i].name, p[i].price);
    }

    return 0;
}