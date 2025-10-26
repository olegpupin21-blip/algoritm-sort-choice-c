#include <stdio.h>
#include <assert.h>
#include <math.h>
#include <stdlib.h>
#include "selection_sort.h"


// Функция для сравнения массивов
int arraysEqual(double arr1[], double arr2[], int n) {
    for (int i = 0; i < n; i++) {
        if (fabs(arr1[i] - arr2[i]) > 0.0001) {
            return 0; // массивы не равны
        }
    }
    return 1; // массивы равны
}

// Тест 1: Обычный массив
void testNormalArray() {
    printf("Тест 1: Обычный массив... ");
    
    double arr[] = {64.5, 34.2, 25.1, 12.7, 22.3, 11.9, 90.0};
    double expected[] = {11.9, 12.7, 22.3, 25.1, 34.2, 64.5, 90.0};
    int n = sizeof(arr) / sizeof(arr[0]);
    
    selectionSort(arr, n);
    
    assert(isSorted(arr, n) == 1);
    assert(arraysEqual(arr, expected, n) == 1);
    printf("ПРОЙДЕН\n");
}

// Тест 2: Уже отсортированный массив
void testSortedArray() {
    printf("Тест 2: Отсортированный массив... ");
    
    double arr[] = {1.1, 2.2, 3.3, 4.4, 5.5};
    double expected[] = {1.1, 2.2, 3.3, 4.4, 5.5};
    int n = sizeof(arr) / sizeof(arr[0]);
    
    selectionSort(arr, n);
    
    assert(isSorted(arr, n) == 1);
    assert(arraysEqual(arr, expected, n) == 1);
    printf("ПРОЙДЕН\n");
}

// Тест 3: Массив в обратном порядке
void testReverseArray() {
    printf("Тест 3: Массив в обратном порядке... ");
    
    double arr[] = {5.5, 4.4, 3.3, 2.2, 1.1};
    double expected[] = {1.1, 2.2, 3.3, 4.4, 5.5};
    int n = sizeof(arr) / sizeof(arr[0]);
    
    selectionSort(arr, n);
    
    assert(isSorted(arr, n) == 1);
    assert(arraysEqual(arr, expected, n) == 1);
    printf("ПРОЙДЕН\n");
}

// Тест 4: Массив с отрицательными числами
void testNegativeNumbers() {
    printf("Тест 4: Отрицательные числа... ");
    
    double arr[] = {-5.5, -2.2, -8.8, -1.1, -3.3};
    double expected[] = {-8.8, -5.5, -3.3, -2.2, -1.1};
    int n = sizeof(arr) / sizeof(arr[0]);
    
    selectionSort(arr, n);
    
    assert(isSorted(arr, n) == 1);
    assert(arraysEqual(arr, expected, n) == 1);
    printf("ПРОЙДЕН\n");
}

// Тест 5: Массив со смешанными числами
void testMixedNumbers() {
    printf("Тест 5: Смешанные числа... ");
    
    double arr[] = {-5.5, 2.2, 0.0, -1.1, 3.3};
    double expected[] = {-5.5, -1.1, 0.0, 2.2, 3.3};
    int n = sizeof(arr) / sizeof(arr[0]);
    
    selectionSort(arr, n);
    
    assert(isSorted(arr, n) == 1);
    assert(arraysEqual(arr, expected, n) == 1);
    printf("ПРОЙДЕН\n");
}

// Тест 6: Массив с одинаковыми элементами
void testDuplicateNumbers() {
    printf("Тест 6: Одинаковые элементы... ");
    
    double arr[] = {3.3, 1.1, 3.3, 2.2, 1.1, 2.2};
    double expected[] = {1.1, 1.1, 2.2, 2.2, 3.3, 3.3};
    int n = sizeof(arr) / sizeof(arr[0]);
    
    selectionSort(arr, n);
    
    assert(isSorted(arr, n) == 1);
    assert(arraysEqual(arr, expected, n) == 1);
    printf("ПРОЙДЕН\n");
}

// Тест 7: Пустой массив
void testEmptyArray() {
    printf("Тест 7: Пустой массив... ");
    
    double arr[1] = {0}; // массив с одним элементом
    int n = 0;           // но размер 0
    
    selectionSort(arr, n);
    
    assert(isSorted(arr, n) == 1);
    printf("ПРОЙДEN\n");
}

// Тест 8: Массив с одним элементом
void testSingleElement() {
    printf("Тест 8: Один элемент... ");
    
    double arr[] = {42.5};
    double expected[] = {42.5};
    int n = sizeof(arr) / sizeof(arr[0]);
    
    selectionSort(arr, n);
    
    assert(isSorted(arr, n) == 1);
    assert(arraysEqual(arr, expected, n) == 1);
    printf("ПРОЙДЕН\n");
}

// Тест 9: Массив с двумя элементами
void testTwoElements() {
    printf("Тест 9: Два элемента... ");
    
    double arr[] = {5.5, 2.2};
    double expected[] = {2.2, 5.5};
    int n = sizeof(arr) / sizeof(arr[0]);
    
    selectionSort(arr, n);
    
    assert(isSorted(arr, n) == 1);
    assert(arraysEqual(arr, expected, n) == 1);
    printf("ПРОЙДЕН\n");
}

// Тест 10: Большой массив
void testLargeArray() {
    printf("Тест 10: Большой массив (50 элементов)... ");
    
    double arr[50];
    int n = sizeof(arr) / sizeof(arr[0]);
    
    // Заполняем массив случайными числами
    for (int i = 0; i < n; i++) {
        arr[i] = (double)rand() / RAND_MAX * 100.0;
    }
    
    selectionSort(arr, n);
    
    assert(isSorted(arr, n) == 1);
    printf("ПРОЙДЕН\n");
}

// Главная функция для запуска всех тестов
int test_main() {
    printf("=== Unit-тесты для сортировки выбором ===\n\n");
    
    // Запускаем все тесты
    testNormalArray();
    testSortedArray();
    testReverseArray();
    testNegativeNumbers();
    testMixedNumbers();
    testDuplicateNumbers();
    testEmptyArray();
    testSingleElement();
    testTwoElements();
    testLargeArray();
    
    printf("\nВсе тесты пройдены успешно!\n");
    printf("Алгоритм сортировки выбором работает корректно\n");
    
    return 0;
}
