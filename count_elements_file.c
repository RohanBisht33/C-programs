#include <stdio.h>
#include <stdlib.h>

void main() {
    FILE *file;
    int now, nol = 1, noc, nob, not;
    char ch;

    file = fopen("f1.txt", "r");
    if (file == NULL) {
        printf("Error opening the file.\n");
        exit(1);
    }
    while (ch != EOF) {
        ch = fgetc(file);
        printf("%c", ch);
        if (ch == ' ' || ch == '\n' || ch == '\t') {
            now++;
        }
        switch (ch) {
            case ' ':
                nob++;
                break;
            case '\n':
                nol++;
                break;
            case '\t':
                not++;
                break;
            default:
                noc++;
        }
    }
    printf("\n");
    printf("The number of characters are %d\n", noc);
    printf("The number of blanks are %d\n", nob);
    printf("The number of tabs are %d\n", not);
    printf("The number of lines are %d\n", nol);
    printf("The number of words are %d\n", now);
    fclose(file);
}