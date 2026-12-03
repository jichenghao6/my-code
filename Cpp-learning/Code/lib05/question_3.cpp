// 实验五 5.2.1 第 4 题（原始待改错代码）
#include <iostream>
using namespace std;

class CBase1 {
public:
    CBase1(int a) : a(a) {               // 【注意】CBase1 只有带参构造！
        cout << "base1 structure..." << endl;
    }
    ~CBase1() {
        cout << "base1 destructure..." << endl;
    }
    void print() {
        cout << "a=" << a << endl;
    }
protected:
    int a;
};

class CBase2 {
public:
    CBase2(int b) : b(b) {               // 【注意】CBase2 也只有带参构造！
        cout << "base2 structure..." << endl;
    }
    ~CBase2() {
        cout << "base2 destructure..." << endl;
    }
    void print() {
        cout << "b=" << b << endl;
    }
protected:
    int b;
};

// 多基继承：先 public CBase1，后 public CBase2
class CDerive : public CBase1, public CBase2 {
public:
    CDerive(int a1, int b1, int a2, int b2, int c):CBase1(a1), CBase2(b1), b1(a2), b2(b2), c(c) {                          // 【❌ 致命错误观察点！】
        cout << "derive structure..." << endl;
    }
    ~CDerive() {
        cout << "derive destructure..." << endl;
    }
    void print() {
        CBase1::print();
        CBase2::print();
        b1.print();
        b2.print();
        cout << "c=" << c << endl;
    }
private:
    CBase1 b1; // 对象成员 1
    CBase2 b2; // 对象成员 2
    int c;     // 派生类普通成员
};

int main() {
    CDerive d(1,2,3,4,5);
    d.print();
    return 0;
}