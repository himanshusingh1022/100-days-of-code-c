/*
Q128: Read a text file and count how many vowels and consonants are in the file. Ignore digits and special characters.
*/

#include <stdio.h>
#include <ctype.h>
#include <string.h>

int main() {
    char filename[256];
    printf("Enter filename: ");
    scanf("%s", filename);

    FILE *fp = fopen(filename, "r");
    if (fp == NULL) {
        printf("Error: Cannot open file.\n");
        return 1;
    }

    int vowels = 0, consonants = 0;
    int ch;
    char vowel_set[] = "aeiouAEIOU";

    while ((ch = fgetc(fp)) != EOF) {
        if (isalpha(ch)) {
            if (strchr(vowel_set, ch) != NULL) {
                vowels++;
            } else {
                consonants++;
            }
        }
    }

    fclose(fp);

    printf("Vowels: %d\n", vowels);
    printf("Consonants: %d\n", consonants);

    return 0;
}
