#include <iostream>
#include <Windows.h>
#include <string>

using namespace std;

void convertEnglishSpeak() {
    cout << "Введите буквы:" << endl;
    string input;
    cin >> input;

    for (char c : input) {
        if (c >= 'A' && c <= 'Z') {
            char lower = c + 32; 
            cout << "Прописная: " << c
                << ", Строчная: " << lower
                << ", Разница: " << int(lower) - int(c) << endl;
        }
        else if (c >= 'a' && c <= 'z') {
            char upper = c - 32;
            cout << "Строчная: " << c
                << ", Прописная: " << upper
                << ", Разница: " << int(c) - int(upper) << endl;
        }
        else {
            cout << "Неверный ввод: " << c << endl;
        }
    }
}
