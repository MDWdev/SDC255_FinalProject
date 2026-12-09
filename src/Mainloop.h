#ifndef MAIN_LOOP_H
#define MAIN_LOOP_H

#include <stdio.h>
#include "writeFile.h"
#include "readFile.h"
#include "calculateOne.h"
#include "calculateTwo.h"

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

#endif // MAINLOOP_H
