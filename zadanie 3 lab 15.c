#include <stdio.h>

#define FLOORS 12
#define APARTMENTS 4

int main(void)
{
    int residents[FLOORS][APARTMENTS];
    int min_floor = 0;
    int min_residents = 0;

    for (int i = 0; i < FLOORS; i++) {
        printf("Введите количество жильцов в четырёх квартирах %d-го этажа: ",
               i + 1);

        for (int j = 0; j < APARTMENTS; j++)
            scanf("%d", &residents[i][j]);
    }

    for (int i = 0; i < FLOORS; i++) {
        int sum = 0;

        for (int j = 0; j < APARTMENTS; j++)
            sum += residents[i][j];

        if (i == 0 || sum < min_residents) {
            min_residents = sum;
            min_floor = i;
        }
    }

    printf("Меньше всего людей проживает на %d-м этаже.\n", min_floor + 1);

    return 0;
}