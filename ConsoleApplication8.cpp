#include <iostream>
#include <string>
#include <Windows.h>
using namespace std;

// ====================== ЗАДАНИЕ 1 ======================
void rabota(int a[], int n) {

    cout << "Введите элементы: ";
    for (int i = 0; i < n; i++) {
        cin >> a[i];
    }
    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - 1 - i; j++) {
            if (a[j] > a[j + 1]) {
                int t = a[j];
                a[j] = a[j + 1];
                a[j + 1] = t;
            }
        }
    }
    cout << "Отсортированный массив: ";
    for (int i = 0; i < n; i++) {
        cout << a[i] << " ";
    }
    cout << endl;
}
// ====================== ЗАДАНИЕ 2 ======================
/*void rabota(double a[], int n) {
    cout << "Введите элементы: ";
    for (int i = 0; i < n; i++) {
        cin >> a[i];
    }
    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - 1 - i; j++) {
            if (a[j] > a[j + 1]) {
                double t = a[j];
                a[j] = a[j + 1];
                a[j + 1] = t;
            }
        }
    }
    cout << "Отсортированный массив: ";
    for (int i = 0; i < n; i++) {
        cout << a[i] << " ";
    }
    cout << endl;
}
void rabota(string a[], int n) {
    cout << "Введите элементы: ";
    for (int i = 0; i < n; i++) {
        cin >> a[i];
    }

    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - 1 - i; j++) {
            if (a[j] > a[j + 1]) {
                string t = a[j];
                a[j] = a[j + 1];
                a[j + 1] = t;
            }
        }
    }
    cout << "Отсортированный массив: ";
    for (int i = 0; i < n; i++) {
        cout << a[i] << " ";
    }
    cout << endl;
}*/
int main() {
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);

    int n;
    cout << "Введите размер массива (не больше 100): ";
    cin >> n;
    if (n < 1 || n > 100) {
        cout << "Неверный размер!" << endl;
    }
    int a[100];
    double b[100];
    string c[100];
    cout << "\nДля int:\n";
    rabota(a, n);
    cout << "\nДля double:\n";
    rabota(b, n);
    cout << "\nДля string:\n";
    rabota(c, n);
}