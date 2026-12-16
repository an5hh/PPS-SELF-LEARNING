#include <stdio.h>

int main() {
    int bookId;
    char title[60];

    /* Step 1: Write data to file */
    FILE *fp = fopen("book_info.txt", "w");
    if (fp == NULL) {
        printf("Error opening file for writing!\n");
        return 1;
    }

    printf("Enter Book ID: ");
    scanf("%d", &bookId);
    printf("Enter Book Title (single word): ");
    scanf("%59s", title);

    fprintf(fp, "Book ID: %d\nTitle: %s\n", bookId, title);
    fclose(fp);
    printf("Saved to 'book_info.txt'.\n\n");

    /* Step 2: Read data back from file */
    fp = fopen("book_info.txt", "r");
    if (fp == NULL) {
        printf("Error opening file for reading!\n");
        return 1;
    }

    printf("--- Reading from book_info.txt ---\n");
    char line[120];
    while (fgets(line, sizeof(line), fp) != NULL) {
        printf("%s", line);
    }

    fclose(fp);
    return 0;
}
