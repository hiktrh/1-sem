#include <iostream>
#include <Windows.h>
using namespace std;

int main() {
	setlocale(LC_ALL, "RU");
	SetConsoleCP(1251);
	int choice;
	unsigned char xB = ' ', xS = ' ';
	unsigned char yB = ' ', yS = ' ';
	unsigned char z = ' ';
	cout << "Выберите пункты(1,2,3,4): ";
	cin >> choice;
	switch (choice) {
	case 1:
		cout << "Введите букву на английском языке в строчном виде:";
		cin >> xB;
		cout << "Введите букву на английском языке в прописном виде:";
		cin >> xS;
		if (int(xS) < 127 && int(xB) < 127) {
			cout << "Разница:" << (int)xB - (int)xS;
		}
		else {
			cout << "Неверный символ!";
		}
		break;
	case 2:
		cout << "Введите букву на русском языке в строчном виде:";
		cin >> yB;
		cout << "Введите букву на русском языке в прописном виде:";
		cin >> yS;

		if (192 <= int(yB) && 192 <= int(yS)) {
			cout << "Разница:" << (int)yB - (int)yS;
		}
		else {
			cout << "Неверный символ!";
		}
		break;
	case 3:
		cout << "Введите цифру:";
		cin >> z;
		if (48 <= int(z) && int(z) <= 57) {
			cout << "Код цифры:" << (int)z;
		}
		else {
			cout << "Неверный символ!";
		}
		break;
	case 4:
		break;
	default:
		cout << "Неверный символ!";
		break;
	}
}