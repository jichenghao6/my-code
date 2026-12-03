#include <iostream>
using namespace std;

template <class T> // 函数模板定义：T为虚拟类型参数

T Max(T x, T y) {
	return (x > y) ? x : y;
}

int main() {
	cout << "Max(2, 3) = " << Max(2, 3) << endl;
	cout << "Max(1.5, 2.5) = " << Max(1.5, 2.5) << endl;
	cout<<"Max<int>(2, 7.8) = "<<Max<int>(2, 7.8)<<endl;
	return 0;
}

