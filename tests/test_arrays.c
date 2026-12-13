#include <stdio.h>
#include <stdlib.h>
#include <assert.h>
#include "arrays.h"
void test_shift(void)
{
    double a[] = {1, 2, 3};
    double* b = calc_elements(a, 3);
    assert(b != NULL);
    assert(b[0] == 3);
    assert(b[1] == 1);
    assert(b[2] == 2);
    assert(a[0] == 1);
    free(b);
}
void test_delete(void)
{
    double a[] = {10, 20, 30, 40};
    int n = delete_k(a, 4, 1);
    assert(n == 3);
    assert(a[0] == 10);
    assert(a[1] == 30);
    assert(a[2] == 40);
}
void test_insert(void)
{
    int n = 3;
    int count = 0;
    double* a = malloc(n * sizeof(double));
    assert(a != NULL);
    a[0] = 1;
    a[1] = 2;
    a[2] = 3;
    double* b = insert_random(a, &n);
    assert(b != NULL);
    assert(n == 4);
    int expected = 1;
    for (int i = 0; i < n; i++)
    {
        if (b[i] == -999)
            count++;
        else
        {
            assert(b[i] == expected);
            expected++;
        }
    }
    assert(count == 1);
    free(b);
}
void test_odd(void)
{
    double a[] = {7, 3, 4, 5, 8, 9, 2, 11};
    int m;
    double* b = odd_after_even(a, 8, &m);
    assert(b != NULL);
    assert(m == 3);
    assert(b[0] == 5);
    assert(b[1] == 9);
    assert(b[2] == 11);
    free(b);
}
void test_empty_result(void)
{
    double a[] = {1, 3, 5};
    double b[] = {1, 4, 6, 8};
    int m;
    double* c = odd_after_even(a, 3, &m);
    assert(c == NULL);
    assert(m == 0);
    c = odd_after_even(b, 4, &m);
    assert(c == NULL);
    assert(m == 0);
}
void test_negative_odd(void)
{
    double a[] = {2, -3, -4, -5, 1.5};
    int m;
    double* b = odd_after_even(a, 5, &m);
    assert(b != NULL);
    assert(m == 2);
    assert(b[0] == -3);
    assert(b[1] == -5);
    free(b);
}
void test_min(void)
{
    double a[] = {5, 8, 2, 9};
    double b[] = {3, 10, 7};
    double c[] = {6, 1, 4, 12, 15};
    double expected[] = {3, 1, 2, 9, 15};
    int n;
    double* d = min_arrays(a, 4, b, 3, c, 5, &n);
    assert(d != NULL);
    assert(n == 5);
    for (int i = 0; i < n; i++)
    {
        assert(d[i] == expected[i]);
    }
    free(d);
}
void test_sum_and_find(void)
{
    double a[] = {1, 2, 3, 4};
    assert(sum_elements(a, 1, 3) == 9);
    assert(find_element(a, 4, 3) == 2);
    assert(find_element(a, 4, 10) == -1);
}
int main(void)
{
    test_shift();
    test_delete();
    test_insert();
    test_odd();
    test_empty_result();
    test_negative_odd();
    test_min();
    test_sum_and_find();
    printf("Все тесты успешно пройдены\n");
    return 0;
}
