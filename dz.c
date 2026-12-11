#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <windows.h>

#define STUDENTS 20
#define SUBJECTS 10

// 1. Заполнение двумерного массива случайными оценками (от 2 до 5)
void fillGrades(int grades[STUDENTS][SUBJECTS]) {
    for (int i = 0; i < STUDENTS; i++) {
        for (int j = 0; j < SUBJECTS; j++) {
            grades[i][j] = rand() % 4 + 2; // Генерация числа от 2 до 5
        }
    }
}

// 2. Вывод таблицы оценок на экран
void printGrades(const int grades[STUDENTS][SUBJECTS]) {
    printf("Ученик \\ Предмет | ");
    for (int j = 0; j < SUBJECTS; j++) {
        printf("П%-2d ", j + 1);
    }
    printf("\n---------------------------------------------------------\n");

    for (int i = 0; i < STUDENTS; i++) {
        printf("Ученик %-9d | ", i + 1);
        for (int j = 0; j < SUBJECTS; j++) {
            printf(" %d  ", grades[i][j]);
        }
        printf("\n");
    }
    printf("---------------------------------------------------------\n");
}

// 3. Вычисление средней оценки по классу в целом
double calcClassAverage(const int grades[STUDENTS][SUBJECTS]) {
    int sum = 0;
    int totalCount = STUDENTS * SUBJECTS;

    for (int i = 0; i < STUDENTS; i++) {
        for (int j = 0; j < SUBJECTS; j++) {
            sum += grades[i][j];
        }
    }

    return (double)sum / totalCount;
}

int main() {
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);
    srand((unsigned int)time(NULL));

    int grades[STUDENTS][SUBJECTS];

    fillGrades(grades);
    printGrades(grades);

    double avg = calcClassAverage(grades);
    printf("\nСредняя оценка по классу в целом: %.2f\n", avg);

    return 0;
}
