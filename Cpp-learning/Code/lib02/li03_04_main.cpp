#include <iostream>
#include "li03_02.h"
using namespace std;

int main() {
	CDate date1, date2;
	int age = 0;

	date1.SetDate(1999, 3, 9);
	date2.SetDate(2026, 3, 9);

	age = date2.GetYear() - date1.GetYear();
	cout << "He is " << age << " years old." << endl;
	cout << "His birthday is ";
	date1.Display();

	return 0;
}