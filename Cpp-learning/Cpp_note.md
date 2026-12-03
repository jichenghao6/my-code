# 这里是Cpp学习笔记

## I/O
`#include <iostream>`引入标准输入输出流的头文件<br>

`using namespace std`指定使用C++标准命名空间<br>
写了这一行，就不需要在主函数中写输出输入函数时，写全名`std::cout` `std:cin`<br>

### 输入输出函数
```Cpp
int a, b ,c;
cin >> a >> b >> c; // 从键盘提取输入数据存入变量
cout << a << b << c << endl; // 将变量的值发送到屏幕显示
```
其中`>>`是提取运算符,`<<`是插入运算符,`endl`是end line的缩写，作用是输出换行并刷新缓冲区<br>

## 运算逻辑符号
条件运算符<br>
`条件 ? 表达式1 : 表达式2`条件为真取前者，反之取后者<br>

## Variable
### 字符串
字符串字面量通过值传递可以转化为`const char*`类型，但是不能转化成`char*`类型，因为字符串字面量不允许修改<br>

### 数组
`int arr[4] = {1, 2, 3, 4};`这就创建了一个数组<br>

### 指针引用
```Cpp
int i;
int *a = &1;
int *&p = a; // p 是一个指针引用，是指针 a 的别名
```
`int *&p = a;`中的`&`在这里是引用（别名）的意思<br>

### 变量的作用域、屏蔽机制
```C++
#include <iostream>
using namespace std;

int i = 0; // ① 全局变量 i

int main() {
    int i = 5; // ② main 函数体内的局部变量 i
    {
        int i = 7; // ③ 复合语句块（内层）中的局部变量 i
        cout << "::i=" << ::i << endl;
        cout << "i=" << i << endl;
        ::i = 1;
        cout << "::i=" << ::i << endl;
    }
    
    cout << "i=" << i << endl;
    cout << "please input x, y: : :i=" << ::i << endl;
    i += ::i;
    ::i = 100;
    cout << "i=" << i << endl;
    cout << "::i=" << ::i << endl;
    
    return 0;
}
```
其中有三个层次但同名的变量：<br>
1. 全局变量`int i = 0;`
2. 函数级局部变量`int i = 5;`
3. 块级局部变量`int i = 7;`

规则一：就近原则，在内层代码中，外部变量`i`会被内部变量`i`遮蔽<br>
规则二：作用域解析运算符`::`：`::i`可以强行访问全局作用域中的`i`

### 类与对象
#### 类的定义与声明<br>
```Cpp
class classname {
    ...
};

int main {
    classname a; // create a class object
    ...
};
```
#### 类内部的成员变量与成员函数<br>
在类中定义，可在主函数中创建类对象并调用<br>

##### 静态数据成员
存在全局数据区，全类所有对象共享同一份内存<br>

##### 静态成员函数
属于全类所有对象都可以调用，也可以用`classname::functionname()`直接调用<br>
静态成员函数没有this指针，只能访问静态数据成员，不能直接访问非静态数据成员<br>

##### 常数据成员
常数据成员在诞生后就不能进行修改了，需要用成员初始化列表来进行赋值<br>
```cpp
class C {
private:
    const int A;
    const int B;
public:
    C(int a, int b);
};

C::C(int a, int b):A(a), B(b){
}
```

##### 常成员函数
`const`写在`()`后面<br>
常成员函数可以调用普通数据成员，但是更改会在编译时报错<br>
两个同名函数，一个加`const`，一个不加，可以构成函数重载，常对象会调用常成员函数，普通对象会优先调用普通成员函数<br>

##### 常对象
在创建对象时，加上前缀`const`<br>
只能调用常成员函数<br>

#### this指针
当调用对象的成员函数时，系统会自动将该成员的地址传递给this指针，所以this指针可以直接调用成员变量<br>

#### 构造函数与析构函数
##### Constructor
构造函数会在类对象被创建的瞬间被调用<br>
带参构造函数：给构造函数加形参，在主函数中创建对象时必须带实参<br>
默认带参构造函数：给构造函数形参加默认值，在主函数中创建对象时不加实参，对象在调用构造函数时，会使用默认值<br>

##### 析构函数
函数名为`~classnam()`<br>
析构函数在主函数被执行至`return 0;`之前（也就是对象即将被销毁的瞬间），调用析构函数<br>

注：普通的局部对象会被存放在栈内存（Stack）中，Stack有"LIFO"后进先出特性，就是后被构造的对象，会先被析构<br>

##### Copy Constructor
固定形参格式`类名(const 类名 &引用名)`<br>

三大触发场景：
1. 函数将对象作为值来返回时，会触发调用拷贝构造函数

2. 拷贝构造函数是在类对象按值传递作为函数参数时，会触发调用Copy constructor复制实参给形参

3. 将已创建的对象初始化给新创建的对象时，会触发调用析构函数

#### 类的作用域<br>
作用域解析符`::`在域外可以用来定义类定义中的成员函数<br>

#### 类对象的使用与访问操作符
普通对象：使用`.`<br>
对象指针：使用`->`<br>

#### 类的访问控制属性<br>
`private`：域外不可直接访问<br>
`public`：域外可以直接调用<br>
`protected`<br>

#### 友元
##### 友元函数
在类A中声明并创建对象，然后可以在定义时通过该对象可以直接访问该类中的数据成员<br>

##### 友元类
在类A中去声明类B为友元类，那么类B就可以调用类A中的全部数据成员，包括`private`和`protected`<br>
```cpp
class A {
public:
    friend class B;
};
class B {

}
```

友元关系是单向的，不可传递的<br>

#### 指向堆区动态分配的对象
```Cpp
B *ptr;               // 定义一个 B 类指针
ptr = new B[3];       // ptr 指向堆区连续分配的 3 个 B 对象的首地址

ptr[0] = B();         // 可以像数组一样通过下标访问
delete[] ptr;         // 动态分配的空间必须用配套的 delete[] 释放
```

## Inheritance & Derivation
基类与派生类，对应着父类与子类<br>
`public`派生继承的基础语法`class Y : public X`，这意味着派生类Y以公有的方式继承了基类X公有部分且以保护的方式继承了基类的保护权限<br>
- 完成继承后，所创建的派生类对象可以直接调用基类的成员函数
- 完成继承后，派生类的成员函数定义时可以直接使用`protected`访问权限下的全部数据成员，但是不能直接使用`private`下的数据成员
- 派生类在定义时可以直接访问使用基类除私域外的成员函数
- 派生类可以在构造函数的冒号初始化例表中使用`CBase(parameter)`来给基类私有变量赋值
- 构造顺序：基类底座->基类对象->派生自身

`protected`派生会将基类`public`降级为`protected`,基类的`protected`保持为`protected`<br>

`private`派生会将基类的`public`和`protected`全部降级为派生类的`private`<br>

### 隐藏
当基类与派生类定义相同函数名、形参类型、返回值的函数时，子类对象调用成员函数时，会根据就近原则将基类的成员函数进行局部遮蔽<br>
那么这种基类与派生类出现同名函数时应该如何去避免局部遮蔽访问基类作用于下的成员函数呢？<br>
`y.X::f(); // 通过对象 y，去调用它体内属于基类 X 作用域的 f() 函数`

### 赋值兼容规则与静态编联
基类指针可以指向派生类对象，这就是赋值兼容规则<br>
但是派生类指针并不能指向基类对象<br>
指向派生类对象的基类指针，在面临调用基类与派生类定义相同函数名、形参类型、返回值的函数时，会直接调用基类的成员函数<br>

### 棱形（钻石）继承问题与虚基类
爷爷类 CA 里有一个成员变量 int a;<br>
爸爸类 CB1 继承了 CA（肚子里有一份 a）；叔叔类 CB2 也继承了 CA（肚子里也有一份 a）<br>
现在，孙子类 CD 同时多基继承了 CB1 和 CB2（class CD : public CB1, public CB2）<br>
孙类对象`CA d`，在调用`d.a`时会出现对a访问不明确的编译错误问题(二义性)<br>

```cpp
class CA {
public:
    int a;
};

// 在中间层继承时加上 virtual，将 CA 声明为虚基类！
class CB1 : virtual public CA {}; 
class CB2 : virtual public CA {};

// 此时孙子类 CD 的内存中，只会合并保留唯一的一份 a，彻底消除二义性！
class CD : public CB1, public CB2 {};
```
## 多态性
### 运算符重载
运算符重载函数＋运算符重载调用<br>
```cpp
class CComplex {
public:
    CComplex() {
        real = 0;
        imag = 0;
    }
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

    return 0;
}
```
当编译器遇到双目运算`obj1 + obj2`时，会在底层翻译为对成员函数的调用：`obj1.operator+(obj2)`<br>

### 虚函数与动态编联
在第五次实验时，我们用基类指针指向派生类对象，这是赋值兼容，然后再使用该指针调用同名函数时，就会以指针的静态类型（也就是基类）来调用函数，无法调用派生类的函数，这叫静态编联<br>
要想调用派生类的同名函数，可以在基类的同名函数前加`virtual`，标志着这个函数为虚函数，这叫动态编联<br>

### 纯虚函数与抽象类
包含至少一个纯虚函数的类，称为抽象类(Abstract class)<br>
在基类中的纯虚函数需要在派生类中实现<br>
```cpp
class Shape {
public:
    virtual double area() const = 0; // 纯虚函数，使 Shape 成为抽象类
    virtual ~Shape() {}              // 良好的工程习惯：提供虚析构函数
};
class Triangle : public Shape {
public:
    Triangle(double b, double h) : base(b), height(h) {}
    double area() const override; // 声明重写纯虚函数
private:
    double base, height;          // 底和高
};
```
上面有基类中纯虚函数的声明以及派生类中重写纯虚函数声明<br>
虚析构函数的作用：当执行delete删除内存时，会先调用派生类的析构函数，再逐层退回基类调用析构函数<br>

## 类模板定义与实例化
模板的定义<br>
`template <class T>`或者`template <typename> T`<br>
两者等价，T是一个通用的类型参数<br>
想要显式指定模板实参(Explicit Template Argument)，只需要在函数名后加`<typename>`即可<br>

### 函数模板
为解决函数模板的参数类型推导阶段出现二义性，除了指定模板实参，还可以引入双模板参数`template <class T1, class T2>`<br>
还可以引入尾置返回类型推导
```cpp
template <class T1, class T2>
auto Max(T1 x, T2 y) -> decltype(x > y ? x : y) {
    return (x > y) ? x : y;
}
```
### 函数模板与普通函数的重载
当一个普通函数与一个函数模板同名、且参数列表完全匹配时，编译器会优先选择非模板的普通函数<br>
函数模板无法直接感知指针背后的间接引用数据，针对指针类型必须提供特化或普通重载函数，以规避错误的浅层地址比较<br>

### 类模板
类模板在显式实例化时，必须要绑定构造函数的数据类型，不会通过实参进行隐式推导<br>
在类外定义成员函数时，需要在上方重新声明一次模板定义`template <>`，成员函数前的类型限定符应该写成类似于`Pair<T1, T2>::print()`<br>

注：模板代码（不管是类模板还是函数模板）的声明与实现，通常必须全部写在头文件（.h）中！

## Function
### 函数重载
在同一个作用域中，允许存在函数名相同但参数列表不同（参数个数不同，或参数类型不同）的多个函数。编译器在编译阶段会根据传入的实参类型和数量自动寻找最精准匹配的函数。<br>

## 编码问题
我在运行编译输出结果时，往往被输出结果有中文而出现乱码所困扰<br>
输出乱码的原因是什么？<br>
