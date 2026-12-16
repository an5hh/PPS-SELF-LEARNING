#include <stdio.h> // Standard I/O library for printf, scanf, FILE, fopen, fprintf, fgets, fclose

int main() {
    int count = 3;      // Total number of items to store in the file
    int itemCode;       // Stores an integer item code
    char itemName[40];  // Stores item name (up to 39 characters + '\0' null terminator)
    float price;        // Stores item price as a decimal number

    // Open "inventory_log.txt" in write ("w") mode; creates a new file or overwrites an existing one
    FILE *fp = fopen("inventory_log.txt", "w");

    // Check that fopen() succeeded; a NULL pointer means the file could not be opened
    if (fp == NULL) {
        printf("Error opening inventory_log.txt for writing!\n");
        return 1; // Return non-zero to indicate an error
    }

    printf("--- Enter Details for %d Items ---\n", count);

    // Repeat once for each item record
    for (int i = 0; i < count; i++) {
        printf("\nItem %d:\n", i + 1); // Show 1-based numbering (1, 2, 3) to the user

        printf("Enter Item Code: ");
        scanf("%d", &itemCode); // Pass the address (&itemCode) so scanf can store the integer

        printf("Enter Item Name: ");
        scanf("%39s", itemName); // Limit input to 39 chars to prevent buffer overflow

        printf("Enter Price (INR): ");
        scanf("%f", &price); // Read floating-point price into &price

        // Write formatted item details as a single line into the file
        fprintf(fp, "Code: %d | Name: %s | Price: Rs. %.2f\n", itemCode, itemName, price);
    }

    // Close the file so buffered data is saved and system resources are released
    fclose(fp);
    printf("\nAll %d records written to 'inventory_log.txt'.\n\n", count);

    // Reopen the file in read ("r") mode to read back the saved records
    fp = fopen("inventory_log.txt", "r");
    if (fp == NULL) {
        printf("Error opening inventory_log.txt for reading!\n");
        return 1;
    }

    printf("--- Reading Records from inventory_log.txt ---\n");
    char buffer[160]; // Temporary buffer to hold one line read from the file

    // Read line by line until fgets() returns NULL at the end of the file
    while (fgets(buffer, sizeof(buffer), fp) != NULL) {
        printf("%s", buffer); // Print each line as read
    }

    fclose(fp); // Close the file after reading is complete
    return 0;   // Normal exit status
}
