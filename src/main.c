#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include <stddef.h>

char *readFromFile(void);
void writeToFile(void);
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
            writeToFile();
            break;
        case 4:
            {
                char *content = readFromFile();
                if (content != NULL) {
                    printf("%s\n", content);
                }
            }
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

char *readFromFile(void) {
    FILE *fp;
    static char buff[255];
    char line[255];
    buff[0] = '\0';

    fp = fopen("test.txt", "r");
    if (fp == NULL) {
        printf("Error: test.txt not found.\n");
        return NULL;
    }

    while (fgets(line, 255, fp) != NULL) {
        strncat(buff, line, 254 - strlen(buff));
    }
    fclose(fp);
    return buff;
}

void writeToFile(void) {
    FILE *fp;
    char *data = readFromFile();
    if (data == NULL) {
        return;
    }

    fp = fopen("output.txt", "w+");
    if (fp == NULL) {
        printf("Error: could not open output.txt.\n");
        return;
    }
    fprintf(fp, "%s", data);
    fclose(fp);
}