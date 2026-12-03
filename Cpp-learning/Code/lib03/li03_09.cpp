#include "li03_09.h"
using namespace std;

CDate::CDate(int y, int m, int d) : Date_Year(y), Date_Month(m), Date_Day(d) {
	cout << "Constructor called.\n";
}

CDate::CDate(const CDate& date) {
	Date_Year = date.Date_Year;
	Date_Month = date.Date_Month;
	Date_Day = date.Date_Day + 1;
	cout << "Copy Constructor called.\n";
}

void CDate::Display() {
	cout << Date_Year << "-" << Date_Month << "-" << Date_Day << endl;
}