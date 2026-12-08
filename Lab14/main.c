#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <stdlib.h>
#include <stdint.h>
#ifdef _WIN32
#include <windows.h>
#endif

int isIncreasing(const int *a, int n)
{
    for (int i = 1; i < n; i++) {
        if (a[i] <= a[i - 1]) return 0;
    }
    return 1;
}

int main(void)
{
#ifdef _WIN32
    SetConsoleOutputCP(CP_UTF8);
#endif
    int n;
    puts("Введите длину массива:");
    if (scanf("%d", &n) != 1 || n < 1 || (size_t)n > SIZE_MAX / sizeof(int)) return 1;
    int *a = malloc((size_t)n * sizeof *a);
    if (!a) return 1;
    puts("Введите элементы:");
    for (int i = 0; i < n; i++) {
        if (scanf("%d", &a[i]) != 1) {
            free(a);
            return 1;
        }
    }
    printf("%d\n", isIncreasing(a, n));
    free(a);
    return 0;
}
