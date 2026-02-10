#include <iostream>
using namespace std;

int main() {
	setlocale(LC_ALL, "RU");
	unsigned char yB = ' ', yS = ' ';
	cout << "Введите вторую букву вашего имени на русском языке в строчном виде:";
	cin >> yB;
	cout << "Введите вторую букву вашего имени на русском языке в прописном виде:";
	cin >> yS;
	cout << "Разница между буквами:" << (int)yB - (int)yS;
}
