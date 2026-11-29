// Question: Develop a C program for simulating the function of ls UNIX Command.
// Code:
#include <stdio.h>
#include <string.h>

int main() {
    char fn[256];
    char pat[100];
    char temp[1024];
    FILE *fp;

    printf("Enter file name: ");
    scanf("%255s", fn);

    printf("Enter the pattern: ");
    scanf("%99s", pat);

    fp = fopen(fn, "r");

    if (fp == NULL) {
        printf("Error: Cannot open file %s\n", fn);
        return 1;
    }

    while (fgets(temp, sizeof(temp), fp) != NULL) {
        if (strstr(temp, pat) != NULL) {
            printf("%s", temp);
        }
    }

    fclose(fp);
    return 0;
}
// Output:
// Enter file name: example.txt
// Enter the pattern: Management
// Memory Management
// File Management
