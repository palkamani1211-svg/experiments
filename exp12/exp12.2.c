#include <stdio.h>
#include <stdlib.h>

int main() {
    FILE *fp;
    int n, num, sum = 0;
    float avg;

    
    fp = fopen("numbers.txt", "w");
    if (fp == NULL) {
        printf("Error opening file!\n");
        return 1;
    }

    printf("How many integers do you want to enter? ");
    scanf("%d", &n);

    printf("Enter %d integers:\n", n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &num);
        fprintf(fp, "%d\n", num); 
    }
    fclose(fp);

  
    fp = fopen("numbers.txt", "r");
    if (fp == NULL) {
        printf("Error opening file!\n");
        return 1;
    }

    printf("\nNumbers read from file: ");
    while (fscanf(fp, "%d", &num) != EOF) {
        printf("%d ", num);
        sum += num;
    }
    fclose(fp);

    if (n > 0) {
        avg = (float)sum / n;
        printf("\nAverage = %.2f\n", avg);
    } else {
        printf("\nNo numbers entered to calculate average.\n");
    }

    return 0;
}