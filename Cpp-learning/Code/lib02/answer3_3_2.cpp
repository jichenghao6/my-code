#include <iostream>
using namespace std;
class Sample {
	int x;
public:
	// Function to set the value of x
	void setx(int a) {
		x = a;
	}
	// Function to get the value of x
	int getx() {
		return x;
	}
};

int main() {
	Sample a[3], * p;
	int i = 0;

	// Using pointer arithmetic to set the values of x in the Sample objects
	for (p = a; p < a + 3; p++) {
		p->setx(i++);



	}

	// Using pointer arithmetic to get the values of x in the Sample objects
	for (i = 0; i < 3; i++) {
		p = &a[i];
		cout << p->getx() << " ";
	}
	return 0;
}