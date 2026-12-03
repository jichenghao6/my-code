#include <iostream>
using namespace std;

void swap(int a, int b) {
	int temp = a;
	a = b;
	b = temp;
}

void swap(int* a, int* b) {
	int temp = *a;
	*a = *b;
	*b = temp;
}

int main() {
	int i = 5, j = 10;

	cout << "Before swap: i = " << i << ", j = " << j << endl;

	swap(i, j);
	cout << "After swap (by value): i = " << i << ", j = " << j << endl;

	swap(&i, &j);
	cout << "After swap (by pointer): i = " << i << ", j = " << j << endl;

	return 0;
}