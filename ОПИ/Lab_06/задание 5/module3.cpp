#include <iostream>
#include <Windows.h>
#include <string>
using namespace std;
void number()
{
	cout << "Введите цифры" << endl;
	string x;
	cin >> x;
	for (char c : x) {
		if (c >= '0' && c <= '9') {
			int z = c - '0' + 48;
			cout << "Код цифры= " << z << endl;
		}
		else {
			cout << "Неверный ввод" << endl;
		}
	}
}