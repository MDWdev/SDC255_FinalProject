#ifndef MENU_H
#define MENU_H

#include <stdio.h>
#include <stdlib.h>

int menu(void) {
    int choice;
    #ifdef _WIN32
        system("cls");
    #else
        system("clear");
    #endif

    printf("=== MENU ===\n");
    printf("1. Option One\n");
    printf("2. Option Two\n");
    printf("3. Option Three\n");
    printf("4. Option Four\n");
    printf("5. Exit\n");
    printf("============\n");
    printf("Select an option: ");
    
    if (scanf("%d", &choice) != 1) {
        while (getchar() != '\n');
        return -1;
    }
    return choice;
}

#endif // MENU_H