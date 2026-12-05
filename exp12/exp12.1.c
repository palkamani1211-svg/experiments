#include <stdio.h>
#include <stdlib.h>

int main() {
    FILE *fp;
    char ch;

    fp = fopen("characters.txt", "w");
    if (fp == NULL) {
        printf("Error opening file!\n");
        return 1;
    }

    printf("Enter characters (press Enter to stop): ");
    while ((ch = getchar()) != '\n') {
        fputc(ch, fp); 
    }
    fclose(fp);

    fp = fopen("characters.txt", "r");
    if (fp == NULL) {
        printf("Error opening file!\n");
        return 1;
    }

    printf("\nContent read from file: ");
    while ((ch = fgetc(fp)) != EOF) {
        putchar(ch); 
    }
    printf("\n");

    fclose(fp);
    return 0;
}