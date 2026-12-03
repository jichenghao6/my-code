#pragma once
#include <iostream>
using namespace std;

class CDate {
	int Date_Year, Date_Month, Date_Day;
public:
	CDate(int y = 2000, int m = 1, int d = 1);
	void Display();
};