#include <stdio.h>

int main() {
    int count = 3;
    int itemCode;
    char itemName[40];
    float price;

    FILE *fp = fopen("inventory_log.txt", "w");
    if (fp == NULL) {
        printf("Error opening inventory_log.txt for writing!\n");
        return 1;
    }

    printf("--- Enter Details for %d Items ---\n", count);
    for (int i = 0; i < count; i++) {
        printf("\nItem %d:\n", i + 1);
        printf("Enter Item Code: ");
        scanf("%d", &itemCode);
        printf("Enter Item Name: ");
        scanf("%39s", itemName);
        printf("Enter Price (INR): ");
        scanf("%f", &price);

        fprintf(fp, "Code: %d | Name: %s | Price: Rs. %.2f\n", itemCode, itemName, price);
    }

    fclose(fp);
    printf("\nAll %d records written to 'inventory_log.txt'.\n\n", count);

    fp = fopen("inventory_log.txt", "r");
    if (fp == NULL) {
        printf("Error opening inventory_log.txt for reading!\n");
        return 1;
    }

    printf("--- Reading Records from inventory_log.txt ---\n");
    char buffer[160];
    while (fgets(buffer, sizeof(buffer), fp) != NULL) {
        printf("%s", buffer);
    }

    fclose(fp);
    return 0;
}
