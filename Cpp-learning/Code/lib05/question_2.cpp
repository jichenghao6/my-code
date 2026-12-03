// 实验五 5.2.1 第 3 题
#include <iostream>
using namespace std;

class CBase {
public:
    CBase(int a) : a(a) {
        cout << "base structure" << endl;
    }
    ~CBase() {
        cout << "base destructure" << endl;
    }
    void print() {
        cout << "a=" << a << endl;
    }
protected:
    int a; // 【重点注意这里！】在 CBase 中，a 是 protected（保护成员）！
};

class CDerive : public CBase {
public:
    // 初始化列表：CBase(a) 给基类底座传 1，b(b) 给成员对象 b 传 2，c(c) 给变量 c 传 3
    CDerive(int a, int b, int c) : CBase(a), b(b), c(c) {
        cout << "dervice structure" << endl; // (原题拼写如此)
    }
    ~CDerive() {
        cout << "derive destructure" << endl;
    }
    void print() {
        CBase::print();
        b.print();
        cout << "c=" << c << endl;
    }
private:
    CBase b; // 对象成员 b
    int c;
};

int main() {
    CDerive d(1, 2, 3);
    d.print();
    return 0;
}