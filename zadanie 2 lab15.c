#include <stdio.h>
#include <stdlib.h>
#include <time.h>

#define N 7

void print_array(int array[N][N])
{
    for (int i = 0; i < N; i++) {
        for (int j = 0; j < N; j++)
            printf("%4d", array[i][j]);

        printf("\n");
    }
}

int main(void)
{
    int array[N][N], transposed[N][N];
    int sum = 0, pairs = 0;
    int max_row = 0, max_col = 0;

    srand((unsigned int)time(NULL));

    for (int i = 0; i < N; i++) {
        for (int j = 0; j < N; j++) {
            array[i][j] = rand() % 21 - 10;
            transposed[j][i] = array[i][j];
        }
    }

    puts("Исходный массив:");
    print_array(array);

    puts("Транспонированный массив:");
    print_array(transposed);

    for (int i = 0; i < N; i++) {
        if (array[i][1] > 10)
            sum += array[i][1];
    }

    printf("Сумма элементов второго столбца больше 10: %d\n", sum);

    for (int i = 0; i < N; i++) {
        for (int j = 0; j < N - 1; j++) {
            if (array[i][j] == array[i][j + 1])
                pairs++;
        }
    }

    printf("Число одинаковых соседних пар в строках: %d\n", pairs);

    for (int j = 0; j < N; j++) {
        for (int i = 0; i < N; i++) {
            if (array[i][j] > array[max_row][max_col] ||
                (array[i][j] == array[max_row][max_col] && j == max_col)) {
                max_row = i;
                max_col = j;
            }
        }
    }

    printf("Координаты максимального элемента: [%d][%d]\n",
           max_row, max_col);

    return 0;
}