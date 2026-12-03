// 实验六 6.2 实验内容 第 1 题
#include <iostream>
using namespace std;

class CComplex {
public:
    // 无参默认构造函数
    CComplex() {
        real = 0;
        imag = 0;
    }
    // 带参构造函数
    CComplex(int x, int y) {
        real = x;
        imag = y;
    }

    int real; // 实部
    int imag; // 虚部

    // ① 类成员函数方式重载加号运算符 +
    CComplex operator+(CComplex obj1) {
        // 创建一个临时对象存放实部相加、虚部相加的结果
        CComplex obj2(real + obj1.real, imag + obj1.imag);
        return obj2;
    }
};

int main() {
    CComplex obj1(100, 30);
    CComplex obj2(20, 30);
    CComplex obj;

    obj = obj1 + obj2; // ② 运算符重载调用

    cout << obj.real << endl;
    cout << obj.imag << endl;

    return 0;
}