#include <stdio.h>
#include <locale.h>
#include <stdlib.h>
#define size 100
#include "zaggol.h"

int main()
{
    setlocale(LC_ALL, "RUS");
    int choise;
    do
    {
        printf("\nВведите номер задачи\n");
        printf("Нажмите 1: задача №13\n Нажмите 2: №14\n Нажмите 0: Выход\n");
        scanf("%d", &choise);
        switch (choise) {
        case 1:
            laba13();
            break;
        case 2:
            laba14();
            break;
        case 0:
            break;
        default:
            printf("Неверный номер задачи\n");
            break;
        }
    } while (choise != 0);
    return 0;
}