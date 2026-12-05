#include <stdio.h>

union Age {
    char dob[15];    
    int age;         
    char status[20]; 
};

struct Person {
    char name[50];
    int category; 
    union Age info;
};

int main() {
    struct Person p[10];
    int current_year, d, m, y, age;

    printf("Enter current year: ");
    scanf("%d", &current_year);

    
    for (int i = 0; i < 10; i++) {
        printf("\n--- Enter details for Person %d ---\n", i + 1);
        printf("Name: ");
        scanf(" %[^\n]", p[i].name);

        printf("Birth Date (dd mm yyyy): ");
        scanf("%d %d %d", &d, &m, &y);

        age = current_year - y;

        if (age <= 18) {
            p[i].category = 1;
            sprintf(p[i].info.dob, "%02d-%02d-%04d", d, m, y);
        } else if (age > 60) {
            p[i].category = 3;
            sprintf(p[i].info.status, "old person");
        } else {
            p[i].category = 2;
            p[i].info.age = age;
        }
    }

   
    printf("\n================ PERSON DETAILS ================\n");
    for (int i = 0; i < 10; i++) {
        printf("\nPerson %d: %s\n", i + 1, p[i].name);
        if (p[i].category == 1) {
            printf("Birth Date: %s\n", p[i].info.dob);
        } else if (p[i].category == 2) {
            printf("Age: %d years\n", p[i].info.age);
        } else {
            printf("Status: %s\n", p[i].info.status);
        }
    }

    return 0;
}