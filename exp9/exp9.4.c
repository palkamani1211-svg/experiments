#include <stdio.h>

struct item {
    char name[20];
    float price;
    int quantity;
};

struct item update(struct item x, float new_price, int new_qty) {
    x.price = new_price;
    x.quantity = new_qty;
    return x;  
}

int main() {
    struct item it;
    float p;
    int q;

    printf("Enter name, price, quantity: ");
    scanf("%s %f %d", it.name, &it.price, &it.quantity);

    printf("Enter new price and quantity: ");
    scanf("%f %d", &p, &q);

    it = update(it, p, q);

    printf("\nUpdated item:\n");
    printf("Name: %s\nPrice: %.2f\nQuantity: %d\n",
           it.name, it.price, it.quantity);
    return 0;
}