#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <locale.h>

#define N 100

double sum_without_min_max(double array[], int size);

int main(void) {
    setlocale(LC_ALL, "Russian");

    double array[N];
    int size;

    printf("Введите количество элементов массива от 2 до %d: ", N);
    scanf("%d", &size);

    if (size < 2 || size > N) {
        printf("Неверное количество элементов.\n");
        return 1;
    }

    for (int i = 0; i < size; i++) {
        printf("array[%d] = ", i);
        scanf("%lf", &array[i]);
    }

    printf("\nМассив: ");
    for (int i = 0; i < size; i++) {
        printf("%.2f ", array[i]);
    }

    printf("\nСумма без минимального и максимального элементов = %.2f\n",
        sum_without_min_max(array, size));

    return 0;
}

double sum_without_min_max(double array[], int size) {
    int min_index = 0;
    int max_index = 0;
    double sum = 0;

    for (int i = 1; i < size; i++) {
        if (array[i] < array[min_index]) {
            min_index = i;
        }
        if (array[i] > array[max_index]) {
            max_index = i;
        }
    }

    if (min_index == max_index) {
        max_index = 1;
    }

    for (int i = 0; i < size; i++) {
        if (i != min_index && i != max_index) {
            sum = sum + array[i];
        }
    }

    return sum;
}