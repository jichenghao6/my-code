#include <iostream>
#include "li03_08.h"
using namespace std;

int main() {
	CDate initiateday;
	CDate newday(2026);
	CDate today(2026, 10, 27);

	cout << "initiateday: ";
	initiateday.Display();

	cout << "Newday: ";
	newday.Display();

	cout << "today: ";
	today.Display();

	return 0;
}