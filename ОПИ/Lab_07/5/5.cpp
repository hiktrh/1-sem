#include <iostream>
#include <Windows.h>
#include "module.h"
#include <string>

using namespace std;

int main() {
	setlocale(LC_ALL, "RU");
	SetConsoleCP(1251);

	int choice;

	cout << "Выберите пункт (1, 2, 3, 4): ";
	cin >> choice;

	switch (choice) {
	case 1:
		convertEnglishSpeak();
		break;
	case 2:
		convertRusSpeak(); 
		break;
	case 3:
		convertNumber();
		break;
	case 4:
		break;
	default:
		cout << "Введён некорректный символ!" << endl;
		break;
	}

	return 0;
}