#include <iostream>
using namespace std;

class B {
	int x, y;
public:
	// 构造函数1
	B() {
		x = y = 0;
		cout << "con1\t";
	}
	// 构造函数2
	B(int i) {
		x = i;
		y = 0;
		cout << "con2\t";
	}
	// 构造函数3
	B(int i, int j) {
		x = i;
		y = j;
		cout << "con3\t";
	}
	// 析构函数
	~B() {
		cout << "des\t";
	}
};

int main() {
	B* ptr;
	ptr = new B[3];
	ptr[0] = B();
	ptr[1] = B(1);
	ptr[2] = B(1, 2);
	delete[] ptr;
	return 0;
}