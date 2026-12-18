#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <locale.h>

#define N 100
#define M 100

//проверка совпадения строки матрицы с массивом D
int same_row(int* a, int* d, int m);

int main() {
    setlocale(LC_CTYPE, ".UTF8");

    int a[N][M], d[M];
    int n, m, i, j, found;

    printf("Введите количество строк и столбцов матрицы\n");
    if (scanf("%d %d", &n, &m) != 2 || n < 1 || n > N || m < 1 || m > M) {
        printf("Ошибка ввода\n");
        return 1;
    }

    printf("Введите элементы матрицы\n");
    for (i = 0; i < n; i++) {
        for (j = 0; j < m; j++) {
            if (scanf("%d", &a[i][j]) != 1) {
                printf("Ошибка ввода\n");
                return 1;
            }
        }
    }

    printf("Введите массив D из %d элементов\n", m);
    for (j = 0; j < m; j++) {
        if (scanf("%d", &d[j]) != 1) {
            printf("Ошибка ввода\n");
            return 1;
        }
    }

    found = 0;
    for (i = 0; i < n; i++) {
        if (same_row(a[i], d, m)) {
            printf("Строка %d совпадает с массивом D\n", i + 1);
            found = 1;
        }
    }

    if (!found)
        printf("Совпадающих строк нет\n");

    return 0;
}

int same_row(int* a, int* d, int m) {
    int j;

    for (j = 0; j < m; j++)
        if (a[j] != d[j])
            return 0;

    return 1;
}
