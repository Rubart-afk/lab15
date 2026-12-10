#include <stdio.h>

#define N 100

int main(void)
{
    int array[N][N];
    int rows, cols, row, min;

    printf("Введите количество строк и столбцов: ");
    if (scanf("%d %d", &rows, &cols) != 2 ||
        rows < 1 || rows > N || cols < 1 || cols > N)
        return 1;

    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++)
            array[i][j] = i + j;
    }

    printf("%5s", "");
    for (int j = 0; j < cols; j++)
        printf("%5d", j);
    printf("\n");

    for (int i = 0; i < rows; i++) {
        printf("%4d|", i);
        for (int j = 0; j < cols; j++)
            printf("%5d", array[i][j]);
        printf("\n");
    }

    printf("Элемент в правом верхнем углу: %d\n", array[0][cols - 1]);

    printf("Введите индекс строки для поиска минимума: ");
    if (scanf("%d", &row) != 1 || row < 0 || row >= rows)
        return 1;

    min = array[row][0];

    for (int j = 1; j < cols; j++) {
        if (array[row][j] < min)
            min = array[row][j];
    }

    printf("Минимальный элемент в строке %d: %d\n", row, min);

    return 0;
}