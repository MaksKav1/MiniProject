#include <stdio.h>
#include <stdlib.h>
#include <math.h>
#include <limits.h>
#include "arrays.h"
double* full_elements(double* a, int n)
{
    printf("Введите элементы массива:\n");
    for (int i = 0; i < n; i++)
    {
        if (scanf("%lf", &a[i]) != 1 || !isfinite(a[i]))
            return NULL;
    }
    return a;
}
double* calc_elements(double* a, int n)
{
    if (n <= 0)
        return NULL;
    double* b = malloc(n * sizeof(double));
    if (b == NULL)
    {
        printf("Ошибка выделения памяти\n");
        return NULL;
    }
    for (int i = 0; i < n; i++)
    {
        b[i] = a[i];
    }
    shift(b, n);
    return b;
}
int put_elements(double* a, int n)
{
    for (int i = 0; i < n; i++)
    {
        printf("%.2f ", a[i]);
    }
    printf("\n");
    return n;
}
void average(double* a, int n)
{
    double sum = 0;
    int count = 0;
    for (int i = 0; i < n; i++)
    {
        if (a[i] != 0)
        {
            sum += a[i];
            count++;
        }
    }
    if (count != 0)
    {
        printf("Сумма: %.2f\n", sum);
        printf("Количество ненулевых: %d\n", count);
        printf("Среднее: %.2f\n", sum / count);
    }
    else
    {
        printf("Ненулевых элементов нет\n");
    }
}
void shift(double* a, int n)
{
    if (n <= 1)
        return;
    double temp = *(a + n - 1);
    for (; n > 1; n--)
    {
        *(a + n - 1) = *(a + n - 2);
    }
    *a = temp;
}
double sum_elements(double* a, int begin, int end)
{
    double sum = 0;
    for (int i = begin; i <= end; i++)
    {
        sum += a[i];
    }
    return sum;
}
int find_element(double* a, int n, double element)
{
    for (int i = 0; i < n; i++)
    {
        if (a[i] == element)
            return i;
    }
    return -1;
}
int delete_k(double* a, int n, int k)
{
    if (k < 0 || k >= n)
        return n;
    for (int i = k; i < n - 1; i++)
    {
        a[i] = a[i + 1];
    }
    return n - 1;
}
double* insert_random(double* a, int* n)
{
    if (*n == INT_MAX)
        return NULL;
    int k = rand() % (*n + 1);
    double* temp = realloc(a, (*n + 1) * sizeof(double));
    if (temp == NULL)
    {
        printf("Ошибка выделения памяти\n");
        return NULL;
    }
    for (int i = *n; i > k; i--)
    {
        temp[i] = temp[i - 1];
    }
    temp[k] = -999;
    (*n)++;
    printf("Позиция вставки: %d\n", k + 1);
    return temp;
}
double* odd_after_even(double* a, int n, int* m)
{
    double* b = NULL;
    double* temp;
    int first = -1;
    *m = 0;
    for (int i = 0; i < n; i++)
    {
        if (fmod(a[i], 2.0) == 0)
        {
            first = i;
            break;
        }
    }
    if (first == -1)
        return NULL;
    for (int i = first + 1; i < n; i++)
    {
        if (fabs(fmod(a[i], 2.0)) == 1.0)
        {
            temp = realloc(b, (*m + 1) * sizeof(double));
            if (temp == NULL)
            {
                free(b);
                *m = 0;
                printf("Ошибка выделения памяти\n");
                return NULL;
            }
            b = temp;
            b[*m] = a[i];
            (*m)++;
        }
    }
    return b;
}
double* min_arrays(double* a, int na, double* b, int nb,
                   double* c, int nc, int* nd)
{
    int n = na;
    *nd = 0;
    if (nb > n)
        n = nb;
    if (nc > n)
        n = nc;
    if (n <= 0)
        return NULL;
    double* d = malloc(n * sizeof(double));
    if (d == NULL)
    {
        printf("Ошибка выделения памяти\n");
        return NULL;
    }
    for (int i = 0; i < n; i++)
    {
        if (i < na)
            d[i] = a[i];
        else if (i < nb)
            d[i] = b[i];
        else
            d[i] = c[i];
        if (i < nb && b[i] < d[i])
            d[i] = b[i];
        if (i < nc && c[i] < d[i])
            d[i] = c[i];
    }
    *nd = n;
    return d;
}
