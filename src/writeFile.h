#ifndef WRITEFILE_H
#define WRITEFILE_H

#include <stdio.h>

void writeFile(void) {
    FILE *fp =fopen("test.txt", "w"); // no dependency on readFile necessary. -- w mode writes the file if it doesn't exist, overwrites if it does
    if (fp == NULL) {
        printf("Error: could not open test.txt.\n");
        return;
    }
    fprintf(fp, "Team project file writing test.\n");
    fclose(fp);
    printf("File written successfully.\n");
}

#endif // WRITEFILE_H