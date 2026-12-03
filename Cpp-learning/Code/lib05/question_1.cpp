// 实验五 5.2.1 第 2 题（找错题）
#include <iostream>
using namespace std;

class CBase {
public:
    CBase(int a) : a(a) // 【观察点 1】：注意基类 CBase 只有这一个带参数的构造函数！
    {
    }
protected:
    void print()        // 【观察点 2】：注意基类的 print() 是 protected（保护权限）！
    {
        cout << "a=" << a << endl;
    }
private:
    int a;              // 基类的私有成员 a（派生类不能直接写 a，但可以通过调用上面的 CBase::print() 间接打印它）
};

class CDerive : public CBase {
public:
    CDerive(int a, int b) : CBase(a), b(b) {}
    void print()
    {
        CBase::print(); // ✅ 合法！在派生类内部，可以调用基类的 protected 成员函数，且用了 CBase:: 破除同名遮蔽！
        cout << "b=" << b << endl;
    }
private:
    int b;
}; // (注：原题此处漏了分号 ;)

int main() {
    CDerive d(1,2);  // 【可疑代码 A】
    d.print();
    
    return 0;
}