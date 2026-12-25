
#include <iostream>
#include <Windows.h>
using namespace std;

int main() {
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);
    int massiv[5];
    int chislo;

    cout << "Введите 5 чисел для массива:" << endl;

    for (int i = 0; i < 5; i++) {
        cin >> massiv[i];
    }

    cout << "Введите число для увеличения элементов:" << endl;
    cin >> chislo;

    for (int i = 0; i < 5; i++) {
        massiv[i] += chislo;
    }

    cout << "Измененный массив: ";
    for (int i = 0; i < 5; i++) {
        cout << massiv[i] << " ";
    }

    double massiv2[5];

    cout << "\nВведите 5 дробных чисел (5.0 вводить нельзя):" << endl;

    for (int i = 0; i < 5; i++) {
        cin >> massiv2[i];

        while (massiv2[i] == 5.0) {
            cout << "Число 5.0 вводить нельзя. Повторите ввод: ";
            cin >> massiv2[i];
        }
    }

    cout << "Дробный массив: ";
    for (int i = 0; i < 5; i++) {
        cout << massiv2[i] << " ";
    }

}
