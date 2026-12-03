#include <iostream>
using namespace std;

class A {
public:
	A() {
		cout << "Constructing A \n";
	}
	~A() {
		cout << "Destructing A \n";
	}
};

class B {
public:
	B() {
		cout << "Constructing B \n";
	}
	~B() {
		cout << "Destructing B \n";
	}
};

int main() {
	A a;
	B b;
	return 0;
}