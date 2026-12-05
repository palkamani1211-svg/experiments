#include <stdio.h>

struct product {
    int id;
    char name[50];
    float price;
};

void searchProduct(struct product p[], int n, int searchId) {
    int found = 0;
    for (int i = 0; i < n; i++) {
        if (p[i].id == searchId) {
            printf("\n--- Product Found ---\n");
            printf("ID    : %d\n", p[i].id);
            printf("Name  : %s\n", p[i].name);
            printf("Price : %.2f\n", p[i].price);
            found = 1;
            break;
        }
    }
    if (!found) {
        printf("\nProduct with ID %d not found.\n", searchId);
    }
}

int main() {
    int n, searchId;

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

    printf("\nEnter Product ID to search: ");
    scanf("%d", &searchId);

    searchProduct(p, n, searchId);

    return 0;
}