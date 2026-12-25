#include <iostream>
#include <Windows.h>
using namespace std;

int main() {
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);
    int m[5];
    int c;

    cout << "Введите 5 чисел для массива:" << endl;

    for (int i = 0; i < 5; i++) {
        cin >> m[i];
    }

    cout << "Введите число для увеличения элементов:" << endl;
    cin >> c;

    for (int i = 0; i < 5; i++) {
        m[i] += c;
    }

    cout << "Измененный массив: ";
    for (int i = 0; i < 5; i++) {
        cout << m[i] << " ";
    }

    double mv2[5];

    cout << "\nВведите 5 дробных чисел (5.0 вводить нельзя):" << endl;

    for (int i = 0; i < 5; i++) {
        cin >> mv2[i];

        while (mv2[i] == 5.0) {
            cout << "Число 5.0 вводить нельзя. Повторите ввод: ";
            cin >> mv2[i];
        }
    }

    cout << "Дробный массив: ";
    for (int i = 0; i < 5; i++) {
        cout << mv2[i] << " ";
    }

    return 0;
}