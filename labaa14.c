#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int Max(int* arr, int n, int A);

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

int main(void)
{
    setlocale(LC_ALL, "RUS");
    int arr[100];
    int n, A, result;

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
    return 0;
}