#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include "arrays.h"
double* read_array(int* n)
{
    printf("Введите размер массива: ");
    if (scanf("%d", n) != 1 || *n <= 0)
        return NULL;
    double* a = malloc(*n * sizeof(double));
    if (a == NULL)
        return NULL;
    if (full_elements(a, *n) == NULL)
    {
        free(a);
        return NULL;
    }
    return a;
}
int main(void)
{
    double* a;
    double* b;
    double* c;
    double* d;
    double element;
    int n, nb, nc, nd, m;
    int choice, k, begin, end;
    srand((unsigned int)time(NULL));
    a = read_array(&n);
    if (a == NULL)
    {
        printf("Ошибка создания массива\n");
        return 1;
    }
    do
    {
        printf("\nТекущий массив: ");
        put_elements(a, n);
        printf("\n1 - Среднее ненулевых элементов\n");
        printf("2 - Циклический сдвиг\n");
        printf("3 - Удаление элемента\n");
        printf("4 - Случайная вставка -999\n");
        printf("5 - Нечетные после первого четного\n");
        printf("6 - Минимумы трех массивов\n");
        printf("7 - Сумма элементов диапазона\n");
        printf("8 - Поиск элемента\n");
        printf("0 - Выход\n");
        printf("Ваш выбор: ");
        if (scanf("%d", &choice) != 1)
        {
            free(a);
            return 1;
        }
        switch (choice)
        {
            case 1:
                average(a, n);
                break;
            case 2:
                b = calc_elements(a, n);
                if (b != NULL)
                {
                    printf("Массив после сдвига: ");
                    put_elements(b, n);
                    free(b);
                }
                else
                    printf("Не удалось создать массив\n");
                break;
            case 3:
                printf("Введите номер элемента: ");
                if (scanf("%d", &k) != 1)
                {
                    free(a);
                    return 1;
                }
                if (k < 1 || k > n)
                {
                    printf("Неверный номер элемента\n");
                    break;
                }
                n = delete_k(a, n, k - 1);
                printf("Массив после удаления: ");
                put_elements(a, n);
                break;
            case 4:
                b = insert_random(a, &n);
                if (b != NULL)
                {
                    a = b;
                    printf("Массив после вставки: ");
                    put_elements(a, n);
                }
                break;
            case 5:
                b = odd_after_even(a, n, &m);
                if (b != NULL)
                {
                    printf("Новый массив: ");
                    put_elements(b, m);
                    printf("Размер: %d\n", m);
                    free(b);
                }
                else
                {
                    printf("Новый массив не сформирован\n");
                    printf("Размер: %d\n", m);
                }
                break;
            case 6:
                printf("Массив A: ");
                put_elements(a, n);
                printf("Создание массива B\n");
                b = read_array(&nb);
                if (b == NULL)
                {
                    printf("Ошибка создания массива B\n");
                    break;
                }
                printf("Создание массива C\n");
                c = read_array(&nc);
                if (c == NULL)
                {
                    printf("Ошибка создания массива C\n");
                    free(b);
                    break;
                }
                d = min_arrays(a, n, b, nb, c, nc, &nd);
                if (d != NULL)
                {
                    printf("Массив A: ");
                    put_elements(a, n);
                    printf("Массив B: ");
                    put_elements(b, nb);
                    printf("Массив C: ");
                    put_elements(c, nc);
                    printf("Массив D: ");
                    put_elements(d, nd);
                }
                free(b);
                free(c);
                free(d);
                break;
            case 7:
                printf("Введите начальный и конечный индексы: ");
                if (scanf("%d%d", &begin, &end) != 2)
                {
                    free(a);
                    return 1;
                }
                if (begin < 0 || end >= n || begin > end)
                {
                    printf("Неверный диапазон\n");
                    break;
                }
                printf("Сумма: %.2f\n",
                       sum_elements(a, begin, end));
                break;
            case 8:
                printf("Введите искомый элемент: ");
                if (scanf("%lf", &element) != 1)
                {
                    free(a);
                    return 1;
                }
                k = find_element(a, n, element);
                if (k == -1)
                    printf("Элемент не найден\n");
                else
                    printf("Индекс элемента: %d\n", k);
                break;
            case 0:
                printf("Завершение программы\n");
                break;
            default:
                printf("Неверный номер задачи\n");
                break;
        }
    }
    while (choice != 0);
    free(a);
    return 0;
}
