#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <locale.h>

int main() {
    setlocale(LC_ALL, "Ukr");
    srand(time(NULL));

    int n, m;
    printf("Введіть кількість рядків (n): ");
    scanf("%d", &n);
    printf("Введіть кількість стовпців (m): ");
    scanf("%d", &m);

    double mat[n][m];
    double sums[n];

    // 1. Заповнення матриці
    printf("\nЗгенерована матриця:\n");
    for (int i = 0; i < n; i++) {
        sums[i] = 0;
        for (int j = 0; j < m; j++) {
            mat[i][j] = ((double)rand() / RAND_MAX) * 200.0 - 100.0;
            printf("%7.2f\t", mat[i][j]);
            sums[i] += mat[i][j]; // рахуємо суму одразу
        }
        printf("\n");
    }

    // 2. Виводимо суми
    for (int i = 0; i < n; i++)
        printf("Сума рядка №%d = %.2f\n", i + 1, sums[i]);

    // 3. Пошук двох найбільших
    int max1 = 0, max2 = (n > 1) ? 1 : 0;
    if (sums[max2] > sums[max1]) { int t = max1; max1 = max2; max2 = t; }

    for (int i = 2; i < n; i++) {
        if (sums[i] > sums[max1]) { max2 = max1; max1 = i; }
        else if (sums[i] > sums[max2]) { max2 = i; }
    }

    // 4. Результат
    printf("\n--- РЕЗУЛЬТАТИ ---\n");
    printf("Рядок з найбільшою сумою: №%d (Сума = %.2f)\n", max1 + 1, sums[max1]);
    printf("Рядок з другою найбільшою сумою: №%d (Сума = %.2f)\n", max2 + 1, sums[max2]);

    return 0;
}