	#include <iostream>
	#include <Windows.h>
	#include "module.h"
	#include <string>
	using namespace std;
	int main() {
		setlocale(LC_ALL, "RU");
		SetConsoleCP(1251);
		int choice;
		cout << "Выберите пункты (1,2,3,4): ";
		cin >> choice;
		switch (choice) 
		{
		case 1:
			english_speak();
			break;
		case 2:
			rus_speak();
			break;
		case 3:
			number();
			break;
		case 4:
			break;
		default:
			cout << "Введён некорректный символ!";
			break;
		}
	}