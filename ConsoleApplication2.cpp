#include <iostream>
using namespace std;

int main() {
    //Задание 1
    int length, width;
    cout << "Введите длину и ширину: ";
    cin >> length >> width;

    int num = 1;
    for (int i = 0; i < length; i++) {
        for (int j = 0; j < width; j++) {
            cout << num << " ";
            num++;
        }
        cout << endl;
    }

    cout << "\n========================\n";

    //  2 
 
    for (int n = 1; n <= 10000; n++) {
        int count = 0;
        for (int d = 1; d < n; d++) {
            if (n % d == 0) {
                count++;
            }
        }
        if (count >= 3) {
            cout << n << " ";
        }
    }

}