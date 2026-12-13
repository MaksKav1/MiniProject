#ifndef ARRAYS_H
#define ARRAYS_H
/**
 * Заполнение массива с клавиатуры.
 * @param a указатель на массив
 * @param n размер массива
 * @return указатель на массив или NULL при ошибке
 */
double* full_elements(double* a, int n);
/**
 * Создание массива с циклическим сдвигом.
 * @param a исходный массив
 * @param n размер массива
 * @return указатель на новый массив или NULL
 */
double* calc_elements(double* a, int n);
/**
 * Вывод элементов массива.
 * @param a указатель на массив
 * @param n размер массива
 * @return количество выведенных элементов
 */
int put_elements(double* a, int n);
/**
 * Вычисление среднего ненулевых элементов.
 * @param a указатель на массив
 * @param n размер массива
 */
void average(double* a, int n);
/**
 * Циклический сдвиг массива вправо.
 * @param a указатель на массив
 * @param n размер массива
 */
void shift(double* a, int n);
/**
 * Вычисление суммы элементов в диапазоне.
 * @param a указатель на массив
 * @param begin начальный индекс
 * @param end конечный индекс
 * @return сумма элементов
 */
double sum_elements(double* a, int begin, int end);
/**
 * Поиск заданного элемента.
 * @param a указатель на массив
 * @param n размер массива
 * @param element искомое значение
 * @return индекс элемента или -1
 */
int find_element(double* a, int n, double element);
/**
 * Удаление элемента массива.
 * @param a указатель на массив
 * @param n размер массива
 * @param k индекс удаляемого элемента
 * @return новый размер массива
 */
int delete_k(double* a, int n, int k);
/**
 * Вставка -999 в случайную позицию.
 * @param a указатель на динамический массив
 * @param n указатель на размер массива
 * @return указатель на измененный массив или NULL
 */
double* insert_random(double* a, int* n);
/**
 * Формирование массива нечетных чисел
 * после первого четного числа.
 * @param a исходный массив
 * @param n размер исходного массива
 * @param m указатель на размер нового массива
 * @return указатель на новый массив или NULL
 */
double* odd_after_even(double* a, int n, int* m);
/**
 * Формирование массива минимальных значений.
 * @param a первый массив
 * @param na размер первого массива
 * @param b второй массив
 * @param nb размер второго массива
 * @param c третий массив
 * @param nc размер третьего массива
 * @param nd указатель на размер результата
 * @return указатель на новый массив или NULL
 */
double* min_arrays(double* a, int na, double* b, int nb,
                   double* c, int nc, int* nd);
#endif
