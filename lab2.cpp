#ifdef _WIN32
#include <windows.h>
#endif
#include <iostream>
#include <cmath>
using namespace std;

// Лабораторная работа N2 (вариант 12)
// Вычисление суммы ряда a_n = (2^n * n!) / n^n с точностью eps = 1e-4.
// Используется рекуррентная формула и цикл while (без break).

// Рекуррентная формула: a_(n+1) = a_n * 2 * (n / (n+1))^n

int main() {
#ifdef _WIN32
    SetConsoleOutputCP(65001); // корректный вывод кириллицы в консоли Windows
    SetConsoleCP(65001);
#endif

    const double EPS = 0.0001; // заданная точность

    double term = 2.0; // a_1 = 2^1 * 1! / 1^1 = 2
    double S = 0.0;    // накопитель суммы
    int n = 1;         // номер текущего члена

    cout << "Vychislenie summy ryada a_n = (2^n * n!) / n^n" << endl;
    cout << "Tochnost EPS = 0.0001" << endl << endl;

    while (term >= EPS) {
        S += term; // добавляем очередной член к сумме

        // Следующий член по рекуррентной формуле:
        // a_(n+1) = a_n * 2 * (n/(n+1))^n
        term = term * 2.0 * pow(n / (n + 1.0), n);
        n++;
    }

    cout << "Summa ryada S = " << S << endl;
    cout << "Uchteno chlenov ryada: " << n - 1 << endl;

    return 0;
}
