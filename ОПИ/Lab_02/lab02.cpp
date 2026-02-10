#include <iomanip> 
#include<iostream>
using namespace std;
int main()
{
	setlocale(LC_CTYPE, "Russian");
	using namespace std;
	char c, probel; probel = ' ';
	cout << "Введите символ ";
	cin >> c;
	for (int i = 0; i < 7;i++)
	{
		cout << endl;
    }
	cout << setw(50) << setfill(probel) << probel;
	cout << setw(20) << setfill(c) << c << endl;
	cout << setw(49) << setfill(probel) << probel;
	cout << setw(22) << setfill(c) << c << endl;
	cout << setw(48) << setfill(probel) << probel;
	cout << setw(24) << setfill(c) << c << endl;
	cout << setw(47) << setfill(probel) << probel;
	cout << setw(26) << setfill(c) << c << endl;
	cout << setw(46) << setfill(probel) << probel;
	cout << setw(28) << setfill(c) << c << endl;
	cout << setw(45) << setfill(probel) << probel;
	cout << setw(30) << setfill(c) << c << endl;
	cout << setw(44) << setfill(probel) << probel;
	cout << setw(32) << setfill(c) << c << endl;
	cout << setw(45) << setfill(probel) << probel;
	cout << setw(30) << setfill(c) << c << endl;
	cout << setw(46) << setfill(probel) << probel;
	cout << setw(28) << setfill(c) << c << endl;
	cout << setw(47) << setfill(probel) << probel;
	cout << setw(26) << setfill(c) << c << endl;
	cout << setw(48) << setfill(probel) << probel;
	cout << setw(24) << setfill(c) << c << endl;
	cout << setw(49) << setfill(probel) << probel;
	cout << setw(22) << setfill(c) << c << endl;
	cout << setw(50) << setfill(probel) << probel;
	cout << setw(20) << setfill(c) << c << endl;
	return 0;
}
