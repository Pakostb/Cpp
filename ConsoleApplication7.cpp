#include <iostream>
#include <Windows.h>
using namespace std;
// Среднее арифметическое для одномерного массива
double srednee1(int a[], int n) {
    double sum = 0;
    for (int i = 0; i < n; i++) {
        sum += a[i];
    }
    return sum / n;
}
// Среднее арифметическое для двумерного массива
double srednee2(int a[][100], int n, int m) {
    double sum = 0;
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            sum += a[i][j];
        }
    }
    return sum / (n * m);
}
// Минимум в одномерном массиве
int min1(int a[], int n) {
    int min = a[0];
    for (int i = 1; i < n; i++) {
        if (a[i] < min) {
            min = a[i];
        }
    }
    return min;
}
// Минимум в двумерном массиве
int min2(int a[][100], int n, int m) {
    int min = a[0][0];
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            if (a[i][j] < min) {
                min = a[i][j];
            }
        }
    }
    return min;
}
int main() {
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);
    int n, m;
    // Одномерный массив
    cout << "Введите размер одномерного массива: ";
    cin >> n;
    int a[100];
    cout << "Введите элементы: ";
    for (int i = 0; i < n; i++) {
        cin >> a[i];
    }
    cout << "Среднее арифметическое: " << srednee1(a, n) << endl;
    cout << "Минимум: " << min1(a, n) << endl;
    // Двумерный массив
    cout << "\nВведите количество строк и столбцов: ";
    cin >> n >> m;
    int b[100][100];
    cout << "Введите элементы:\n";
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            cin >> b[i][j];
        }
    }
    cout << "Среднее арифметическое: " << srednee2(b, n, m) << endl;
    cout << "Минимум: " << min2(b, n, m) << endl;
}