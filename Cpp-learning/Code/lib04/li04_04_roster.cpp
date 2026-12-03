#include "li04_04_roster.h"

int Croster::Count = 100; // 静态数据成员初始化
int Croster::Sum = 0; // 同上

Croster::Croster(string na, int m) :name(na), math(m) {
	cout << "Welcome new student." << endl;
	Count--;
	Sum += math;
}

void Croster::Display() {
	cout << "Sum = " << Sum << endl;
	if (Count == 100)
		cout << "Average = 0" << endl;
	else
		cout << "Average = " << Sum * 1.0 / (100 - Count) << endl;
}