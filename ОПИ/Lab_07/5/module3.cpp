#include <iostream>
#include <Windows.h>
#include <string>

using namespace std;

void convertNumber() {
	cout << "Введите цифры:" << endl;
	string input;
	cin >> input;

	for (char c : input) {
		if (c >= '0' && c <= '9') {
			int code = c - '0' + 48; 
			cout << "Код цифры = " << code << endl;
		}
		else {
			cout << "Неверный ввод" << endl;
		}
	}
}