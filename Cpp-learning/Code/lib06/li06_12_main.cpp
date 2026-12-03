#include "li06_12.h"

int main() {
	Shape* ptr[3];

	ptr[0] = new Triangle(3.0, 4.0);
	ptr[1] = new Rectangle(10.0, 20.0);
	ptr[2] = new Cricle(4.0);

	cout << "The area of the triangle is: " << ptr[0]->area() << endl;
	cout << "The area of the rectangle is: " << ptr[1]->area() << endl;
	cout << "The area of the circle is: " << ptr[2]->area() << endl;

	for (int i = 0; i < 3; i++) {
		delete ptr[i];
	}
	return 0;
}