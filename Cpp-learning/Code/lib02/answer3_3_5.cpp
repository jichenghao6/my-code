#include <iostream>
using namespace std;

class STAT {
	int y;
public:
	// simple constructor
	STAT(int r = 0) {
		y = r;
		cout << "Constructing" << endl;
	}
	// copy constructor
	STAT(const STAT& A) {
		y = A.y;
		cout << "Copy Constructing" << endl;
	}

	// destructor
	~STAT() {
		cout << "Destructing" << endl;
	}
	int Get_y() {
		return y;
	}
};

int sgr(STAT o) {
	return o.Get_y() * o.Get_y();
}

int main() {
	STAT ob(5);
	cout << ob.Get_y() << endl;
	cout << sgr(ob) << endl;
	return 0;
}