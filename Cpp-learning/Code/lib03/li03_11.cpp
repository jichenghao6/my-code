#include <iostream>
using namespace std;

class CPoint {
public:
    void Set(int x, int y);
    void Print();
private:
    int x;
    int y;
};

void CPoint::Set(int x, int y) {
    this->x = x; // 重点观察这里！
    this->y = y;
}

void CPoint::Print() {
    cout << "x=" << x << ",y=" << y << endl;
}

int main() {
    CPoint pt;
    pt.Set(10, 20);
    pt.Print();
    return 0;
}