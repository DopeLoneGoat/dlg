#include <stdio.h>
#include <locale.h>
#include <stdlib.h>
#define size 100
#include "zaggol.h"


void laba13() {
    int x;
    int mass[size];
    double* ptr_array;
    int n;

    printf("Введите количество элементов массива (1-%d): ", size);
    scanf("%d", &x);
    if (x <= 0 || x > size) {
        printf("Размер массива должен быть от 1 до %d\n", size);
        return 1;
    }

    ptr_array = (double*)malloc(size * sizeof(double));
    if (ptr_array == NULL) {
        puts("error");
        return -1;
    }

    printf("Введите %d целых чисел: \n", x);
    for (int i = 0; i < x; i++) {
        scanf("%d", &mass[i]);
    }

    double summ = 0.0;
    int chisl = 0;

    for (int i = 0; i < x; i++) {
        if (mass[i] != 0) {
            summ += mass[i];
            chisl++;
        }
    }

    if (chisl > 0) {
        double sr_zn = summ / chisl;
        printf("Сумма ненулевых элементов: %.2f\n", summ);
        printf("Количество ненулевых элементов: %d\n", chisl);
        printf("Среднее арифметическое: %.4f\n", sr_zn);
    }
    else {
        printf("Все элементы массива равны нулю\n");
    }
    free(ptr_array);
}


int Max(int* arr, int n, int A)
{
    int max = A;

    for (int i = 0; i < n; i++)
    {
        if (arr[i] != A)
        {
            if (max == A || abs(arr[i]) > abs(max))
            {
                max = arr[i];
            }
        }
    }
    return max;
}


void laba14()
{
    double arr[100];
    int n, A, result;
    double* array;

    printf("Введите размер массива: ");
    scanf("%d", &n);

    if (n < 1 || n > 100)
    {
        printf("Некорректный размер массива.\n");
        return 1;
    }

    printf("Введите элементы массива:\n");

    for (int i = 0; i < n; i++)
    {
        scanf("%d", &arr[i]);
    }

    array = (double*)malloc(100 * sizeof(double));

    printf("Введите значение A: ");
    scanf("%d", &A);

    result = Max(arr, n, A);

    if (result == A)
    {
        printf("Подходящих элементов нет.\n");
    }
    else
    {
        printf("Результат: %d\n", result);
    }
    free(array);
}