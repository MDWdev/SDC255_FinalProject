#include <stdio.h>
#include "Menu.h"
#include "Mainloop.h"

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