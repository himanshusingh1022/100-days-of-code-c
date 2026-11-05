/*
Q124: Take two filenames from the user – a source file and a destination file. Copy all the content from the source file to the destination file using fgetc() and fputc().
*/

#include <stdio.h>

int main() {
    char src[256], dest[256];
    printf("Enter source filename: ");
    scanf("%s", src);
    printf("Enter destination filename: ");
    scanf("%s", dest);

    FILE *fsrc = fopen(src, "r");
    if (fsrc == NULL) {
        printf("Error: Cannot open source file.\n");
        return 1;
    }

    FILE *fdest = fopen(dest, "w");
    if (fdest == NULL) {
        printf("Error: Cannot open destination file.\n");
        fclose(fsrc);
        return 1;
    }

    int ch;
    while ((ch = fgetc(fsrc)) != EOF) {
        fputc(ch, fdest);
    }

    fclose(fsrc);
    fclose(fdest);

    printf("File copied successfully from %s to %s.\n", src, dest);
    return 0;
}
