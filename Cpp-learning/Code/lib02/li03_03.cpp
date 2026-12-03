#include "li03_02.h"
using namespace std;

void CDate::SetDate(int year, int month, int day) {
	Date_year = year;
	Date_month = month;
	Date_day = day;
}

void CDate::Display() {
	cout << Date_year << "-" << Date_month << "-" << Date_day << endl;
}

int CDate::GetYear() {
	return Date_year;
}