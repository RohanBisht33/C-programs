#include <stdio.h>
#include <stdlib.h>

void main() {
    FILE *fp1, *fp2;
    char ch1, ch2;
    int areSame = 1; // Assume files are the same initially

    // Open the files
    fp1 = fopen("f1.txt", "r");
    fp2 = fopen("f2.txt", "r");

    // Check if files opened successfully
    if (fp1 == NULL || fp2 == NULL) {
        printf("Error opening files.\n");
        exit(1);
    }

    // Compare files character by character
    while (((ch1 = fgetc(fp1)) != EOF) && ((ch2 = fgetc(fp2)) != EOF)) {
        if (ch1 != ch2) {
            areSame = 0; // Files are different
            break;
        }
    }

    // Check if one file has extra content
    if (feof(fp1) != feof(fp2)) {
        areSame = 0; // One file is longer than the other
    }

    // Output result
    if (areSame) {
        printf("The files are identical.\n");
    } else {
        printf("The files are different.\n");
    }

    // Close the files
    fclose(fp1);
    fclose(fp2);
}