#include "li03_08.h"

// 语法注意：类外实现时，绝对不能再重复书写默认参数（如 y=2000 ），否则编译器会报重定义错误
CDate::CDate(int y, int m, int d) {
	cout << "Executing CDate constructor..." << endl;
	Date_Year = y;
	Date_Month = m;
	Date_Day = d;
}

void CDate::Display() {
	cout << Date_Year << "-" << Date_Month << "-" << Date_Day << endl;
}