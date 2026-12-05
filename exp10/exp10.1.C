#include <stdio.h>

union Book {
    int ISBN;
    char title[50];
    float price;
};

int main() {
    union Book b;

    printf("Enter Book ISBN number: ");
    scanf("%d", &b.ISBN);
    printf("Book ISBN: %d\n\n", b.isbn);

    printf("Enter Book Title: ");
    scanf(" %[^\n]", b.title); 
    printf("Book Title: %s\n\n", b.title);

    printf("Enter Book Price: ");
    scanf("%f", &b.price);
    printf("Book Price: %.2f\n", b.price);

    return 0;
}