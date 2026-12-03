#include "li03_07.h"

CDate::CDate(int y, int m, int d) {
	cout << "Executing constructor...\n";
	Date_Year = y;
	Date_Month = m;
	Date_Day = d;
}

void CDate::Display() {
	cout<<Date_Year<<"-"<<Date_Month<<"-"<<Date_Day<<endl;
}