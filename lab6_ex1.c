#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int main() {
    setlocale(LC_ALL, "Ukr");

    int n, m;
    printf("Введіть кількість стовбців (n): ");
    scanf("%d", &n);
    printf("Введіть кількість рядків (m): ");
    scanf("%d", &m);

    int mat[n][m];

    // Введення матриці
    printf("Введіть елементи матриці:\n");
    for (int i = 0; i < n; i++)
        for (int j = 0; j < m; j++) {
            printf("A[%d][%d] = ", i + 1, j + 1);
            scanf("%d", &mat[i][j]);
        }

    // Виведення матриці
    printf("\nМатриця A:\n");
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++)
            printf("%4d", mat[i][j]);
        printf("\n");
    }

    // Сума абсолютних значень
    double sum = 0;
    for (int i = 0; i < n; i++)
        for (int j = 0; j < m; j++)
            sum += abs(mat[i][j]);

    // Середнє геометричне = сума|елементів| / (n*m)
    double geo_mean = sum / (n * m);
    printf("\nСереднє геометричне = %.3f\n", geo_mean);

    return 0;
}