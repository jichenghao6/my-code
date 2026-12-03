#pragma once
#include <iostream>

class CDate {
private:
	int Date_year, Date_month, Date_day;

public:
	void SetDate(int year, int month, int day);
	void Display();
	int GetYear();
};
