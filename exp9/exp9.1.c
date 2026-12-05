#include <stdio.h>

struct student {
    int id;
    char name[20];
    int m1, m2, m3, total;
};

int main() {
    struct student s[10];
    int i, max = 0;

    for (i = 0; i < 10; i++) {
        printf("Enter id, name, 3 marks: ");
        scanf("%d %s %d %d %d", &s[i].id, s[i].name,
              &s[i].m1, &s[i].m2, &s[i].m3);
        s[i].total = s[i].m1 + s[i].m2 + s[i].m3;
        if (s[i].total > s[max].total)
            max = i;
    }

    printf("\nID\tName\tM1\tM2\tM3\tTotal\n");
    for (i = 0; i < 10; i++)
        printf("%d\t%s\t%d\t%d\t%d\t%d\n", s[i].id, s[i].name,
               s[i].m1, s[i].m2, s[i].m3, s[i].total);

    printf("\nHighest total:\n");
    printf("%d %s %d %d %d %d\n", s[max].id, s[max].name,
           s[max].m1, s[max].m2, s[max].m3, s[max].total);
    return 0;
}