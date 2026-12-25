
#include <iostream>
#include <string>
#include <Windows.h>
using namespace std;

int main() {
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);

    int massiv1[5] = { 10, 20, 30, 40, 50 };
    int massiv2[5];
    string massiv3[5];
    int sum = 0;

    cout << "Массив 1: ";
    for (int i = 0; i < 5; i++) {
        cout << massiv1[i] << " ";
    }

    cout << "\nВведите 5 чисел для массива 2:" << endl;

    for (int i = 0; i < 5; i++) {
        cin >> massiv2[i];
        sum += massiv2[i];
    }

    cout << "Массив 2: ";
    for (int i = 0; i < 5; i++) {
        cout << massiv2[i] << " ";
    }

    cout << "\nСумма элементов массива 2 = " << sum << endl;

    cin.ignore();

    cout << "\nВведите 5 строк:" << endl;

    for (int i = 0; i < 5; i++) {
        getline(cin, massiv3[i]);
    }

    cout << "Массив строк:" << endl;

    for (int i = 0; i < 5; i++) {
        cout << massiv3[i] << endl;
    }

    return 0;
}
