#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include <stddef.h>

void readFile(void);   // fixed file name for AC
void writeFile(void);  // fixed file name for AC
void firstCalculation(int a, int b);
void secondCalculation(int a, int b);
int menu(void);
void mainLoop(int option);

void firstCalculation(int a, int b) {
    int sum = a + b;
    printf("First calculation (%d + %d) = %d\n", a, b, sum);
}

void secondCalculation(int a, int b) {
    int product = a * b;
    printf("Second calculation (%d * %d) = %d\n", a, b, product);
}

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

void mainLoop(int option) {
    switch (option) {
        case 1:
            firstCalculation(10, 20);
            break;
        case 2:
            secondCalculation(10, 20);
            break;
        case 3:
            writeFile();
            break;
        case 4:
            readFile();
            break;
        default:
            break;
    }
    printf("\nPress Enter to continue...");
    getchar();
    getchar();
}

int main(void) {
    int option;
    puts("Team project is running!");

    while (1) {
        option = menu();
        if (option == 5) {
            break;
        }
        if (option >= 1 && option <= 4) {
            mainLoop(option);
        }
    }
    return 0;
}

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