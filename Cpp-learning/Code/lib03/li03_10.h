#pragma once
#include <iostream>
using namespace std;

class CDate {
private:
	int Date_Year, Date_Month, Date_Day;
public:
	CDate(int y = 2000, int m = 1, int d = 1);
	CDate(const CDate& date);
	void Display();
	~CDate();
};