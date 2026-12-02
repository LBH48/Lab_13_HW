#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <stdlib.h>
#include <stdint.h>
#ifdef _WIN32
#include <windows.h>
#endif

int main(void)
{
#ifdef _WIN32
    SetConsoleOutputCP(CP_UTF8);
#endif
    int n, count = 0;
    long long sum = 0;
    puts("Введите длину массива:");
    if (scanf("%d", &n) != 1 || n <= 0 || (size_t)n > SIZE_MAX / sizeof(int)) return 1;
    int *array = malloc((size_t)n * sizeof(int));
    if (array == NULL) return 1;
    puts("Введите элементы:");
    for (int i = 0; i < n; i++) {
        if (scanf("%d", &array[i]) != 1) {
            free(array);
            return 1;
        }
    }
    for (size_t i = 1; i < (size_t)n; i += 2) {
        if (array[i] > 0) {
            sum += array[i];
            count++;
        }
    }
    if (count > 0) printf("Среднее = %.2f\n", (double)sum / count);
    else puts("Подходящих элементов нет.");
    free(array);
    return 0;
}
