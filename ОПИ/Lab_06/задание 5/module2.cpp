#include <iostream>
#include <Windows.h>
#include <string>
using namespace std;
void rus_speak()
{
	cout << "Введите буквы" << endl;
	string x;
	cin >> x;
	for (char c : x) {
		if (c >= 'А' && c <= 'Я') {
			char lower = c + 32;
			cout << "Прописная: " << c << ", Строчная: " << lower << ", Разница: " << int(lower) - int(c) << endl;
		}
		else if (c >= 'а' && c <= 'я') {
			char upper = c - 32;
			cout << "Строчная: " << c << ", Прописная: " << upper << ", Разница: " << int(c) - int(upper) << endl;
		}
		else {
			cout << "Невверный ввод: " << c << endl;
		}
	}
}
	
