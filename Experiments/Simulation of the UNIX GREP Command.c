//Question: Write a C program for simulation of GREP UNIX command.
// Code:
#include <stdio.h>
#include <string.h>

int main(int argc, char *argv[]) {
    FILE *fp;
    char line[1024];
    const char *pattern;
    const char *filename;
    int found = 0;

    if (argc != 3) {
        printf("Usage: %s <pattern> <filename>\n", argv[0]);
        return 1;
    }

    pattern = argv[1];
    filename = argv[2];

    fp = fopen(filename, "r");

    if (fp == NULL) {
        printf("Error: Cannot open file %s\n", filename);
        return 1;
    }

    while (fgets(line, sizeof(line), fp) != NULL) {
        if (strstr(line, pattern) != NULL) {
            printf("%s", line);
            found = 1;
        }
    }

    if (!found) {
        printf("Pattern not found.\n");
    }

    fclose(fp);
    return 0;
}
// Output:
// Usage: /Users/krishnacharan/Documents/Operating System/1 <pattern> <filename>
