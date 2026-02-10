#include <iostream>
using namespace std;

int main() {
	setlocale(LC_ALL, "RU");
	char xB = ' ', xS = ' ';
	cout << "Введите вторую букву фамилии на английском прописной:";
	cin >> xB;
	cout << "Введите вторую букву фамилии на английском строчной:";
	cin >> xS;
	cout << "Разница значений кодов:" << (int)xB - (int)xS;
}