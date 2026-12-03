#include <iostream>
using namespace std;

class X {
public:
	void f() {
		cout << "X: f() executing" << endl;
	}
};

class Y : public X {
public:
	void f() {
		cout << "Y: f() executing" << endl;
	}
};

int main() {
	X x;
	Y y;
	X* p = &x;
	Y* q = &y;
	p->f();
	q->f();

	p = &y;

	p->f();

	y.X::f(); // Calls X::g() because g() is inherited from X

	return 0;
}
