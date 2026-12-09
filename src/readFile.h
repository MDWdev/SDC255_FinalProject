#ifndef READFILE_H
#define READFILE_H

#include <stdio.h>

void readFile(void) {
    FILE *fp =fopen("test.txt", "r");
    if (fp == NULL) {
        printf("Error: test.txt not found.\n");
        return;
    }

    int character;

    while ((character = fgetc(fp)) != EOF) { // stops at EOF
        putchar(character);
    }

    fclose(fp);  // no return, to follow AC
}

#endif // READFILE_H
