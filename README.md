# Домашнее задание. Вариант 11

## Условие задачи

Ввести массив вещественных чисел и вычислить сумму его элементов, исключив минимальный и максимальный элементы.

## 1. Алгоритм и блок-схема

### Алгоритм

1. Начало.
2. Ввести количество элементов массива.
3. Проверить, что количество элементов от 2 до 100.
4. Ввести элементы массива.
5. Найти индексы минимального и максимального элементов.
6. Если индексы совпали, считать максимальным следующий элемент.
7. Сложить остальные элементы массива.
8. Вывести массив и полученную сумму.
9. Завершение.

### Блок-схема

![Блок-схема варианта 11](variant11_flow.png)

Исходный файл блок-схемы для редактирования в draw.io: [variant11_flow.drawio](variant11_flow.drawio).

## 2. Реализация программы

```c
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
```

## 3. Результат работы программы

Для массива `1, 2, 3, 4, 5` минимальный элемент равен `1`, максимальный равен `5`. Их исключаем, поэтому сумма остальных элементов равна `9`.

## 4. Информация о разработчике

ФИО: Куцерубов Владислав Сергеевич  
Группа: бТИИ-261
