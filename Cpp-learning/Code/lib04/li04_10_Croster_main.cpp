//li04_10_Croster_main.cpp
#include "li04_10_Croster.h"
#include "li04_10_CDate.h"
#include <Windows.h>

int main(){
	SetConsoleOutputCP(CP_UTF8);

	Croster stu("Mary", 3.9);
	CDate date(2006, 9, 28);

	stu.PrintReport(date);

	return 0;
}