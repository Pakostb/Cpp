#include <iostream>
#include <fstream>
#include <string>
#include <cstdlib>
#include <ctime>
using namespace std;

int main() {
    srand(time(0));

    // с вероятностью 25% удаляем пустой файл
    if (rand() % 100 < 25) {
        remove("empty.txt");
        cout << "Пустой файл удалён" << endl;
    }

    // создаём пустой файл (на всякий случай)
    ofstream empty("empty.txt");
    empty.close();

    // ввод текста
    string text;
    cout << "Введите текст: ";
    getline(cin, text);

    // записываем в файл
    ofstream file("text.txt");
    file << text;
    file.close();

    // читаем обратно и убираем все 'A'
    ifstream in("text.txt");
    string result = "";
    char c;
    while (in.get(c)) {
        if (c != 'A') {
            result += c;
        }
    }
    in.close();

    // перезаписываем файл без букв A
    ofstream out("text.txt");
    out << result;
    out.close();

    cout << "Готово. Результат записан в text.txt" << endl;
    cout << "Текст без A: " << result << endl;

    return 0;
}