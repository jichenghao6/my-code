#include <iostream>
using namespace std;

class Base {
public:
	int a;
	Base(int x) {
		a = x;
	}
	virtual void print() {
		cout << "Base:a = " << a << endl;
	}
};
class Derived : public Base{
public:
	int a;
	Derived(int x, int y) :Base(x) {
		a = y;
		Base::a *= 2;
	}
	void print() {
		Base::print();
		cout << "Derived:a = " << a << endl;
	}
};

void f1(Base &obj1) {
	obj1.print();
}
void f2(Derived &obj2) {
	obj2.print();
}

int main() {
	Base b(1);
	Derived d(2, 3);

	d.print();
	d.a = 4;
	d.Base::a = 5;
	d.Base::print();

	Base* pb = &b;
	pb->print();

	pb = &d;
	pb->print();

	f1(b);
	f2(d);

	Derived* pd = &d;
	pd->print();

	f2(d);

	return 0;
}