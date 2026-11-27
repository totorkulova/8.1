// 8.1.cpp : Этот файл содержит функцию "main". Здесь начинается и заканчивается выполнение программы.
//

#include <iostream>
#include <string>
#include <cctype>

using namespace std;

int main() {
    setlocale(LC_ALL, "Russian");
    string str;
    int count = 0;

    // Ввод строки
    cout << "Введите строку: ";
    getline(cin, str);

    // Подсчет количества цифр
    for (char c : str) {
        if (isdigit(static_cast<unsigned char>(c))) {
            count++;
        }
    }

    // Вывод результата
    cout << "Количество цифр в строке: " << count << endl;

    return 0;
}

