
#include <iostream>
using namespace std;

int main() {
    int sum = 0;
    int count = 0;

    for (int i = 0; i <= 100; i++) {
        sum += i;
        count++;
    }

    cout << "Summa = " << sum << endl;
    cout << "Srednee arifmeticheskoe = " << (double)sum / count << endl;
}

/*

    int sum = 0;
    int count = 0;

    for (int i = 2; i <= 1000; i++) {
        bool prime = true;

        for (int j = 2; j * j <= i; j++) {
            if (i % j == 0) {
                prime = false;
                break;
            }
        }

        if (prime) {
            sum += i;
            count++;
        }
    }

    cout << "Summa = " << sum << endl;
    cout << "Srednee arifmeticheskoe = " << (double)sum / count << endl;
}
*/