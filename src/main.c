#include <stdio.h>
#include <string.h>

char *readFromFile(void);
void writeToFile(void);

void firstCalculation(int a, int b) {
    int sum = a + b;
    printf("First calculation (%d + %d) = %d\n", a, b, sum);
}

void secondCalculation(int a, int b) {
    int product = a * b;
    printf("Second calculation (%d * %d) = %d\n", a, b, product);
}

int main(void)
{
    puts("Team project is running!");

    writeToFile();

    return 0;
}

char *readFromFile(void)
{
    FILE *fp;
    static char buff[255];
    char line[255];

    buff[0] = '\0';

    fp = fopen("test.txt", "r");
    if (fp == NULL)
    {
        printf("Error: test.txt not found.\n");
        return NULL;
    }

    while (fgets(line, 255, fp) != NULL)
    {
        strncat(buff, line, 254 - strlen(buff));
    }

    fclose(fp);
    return buff;
}

void writeToFile(void)
{
    FILE *fp;
    char *data;

    data = readFromFile();
    if (data == NULL)
    {
        return;
    }

    fp = fopen("output.txt", "w+");
    if (fp == NULL)
    {
        printf("Error: could not open output.txt.\n");
        return;
    }

    fprintf(fp, "%s", data);
    fclose(fp);
}
