// 5. 理解下面的程序并运行，然后回答后面的问题。
#define _CRT_SECURE_NO_WARNINGS
#include <iostream>
#include <cstring>
using namespace std;

class CStudent
{
public:
    CStudent(const char* n, int a); // 注意：CStudent 只有这一个带 2 个参数的构造函数！
    void showname();
    ~CStudent();
    friend class CTeacher;
private:
    char* name;
    int age;                  // 注意：age 是 CStudent 的私有成员！
};

CStudent::CStudent(const char* n, int a) : age(a)
{
    int nLen = strlen(n);
    name = new char[nLen + 1];
    strcpy(name, n);
    name[nLen] = '\0';
}

void CStudent::showname() {
    cout << name << endl;
}

CStudent::~CStudent()
{
    delete[] name;
}

class CTeacher
{
public:
    CTeacher(const char* tn, int ta);
    ~CTeacher();
    void SetStuAge(int a);
private:
    char* name;
    int age;
    CStudent stu; // 【重点观察 A】：CTeacher 里面包含了一个 CStudent 类的成员对象 stu！
};

CTeacher::CTeacher(const char* tn, int ta) : age(ta), stu(tn, 20) // 【重点观察 A 续】：这里只初始化了 age(ta)，没管 stu！
{
    int nLen = strlen(tn);
    name = new char[nLen + 1];
    strcpy(name, tn);
    name[nLen] = '\0';
}

CTeacher::~CTeacher()
{
    delete[] name;
}

void CTeacher::SetStuAge(int a)
{
    stu.age = a; // 【重点观察 B】：在 CTeacher 的函数里直接修改 stu 的 age！
}

int main()
{   
    CStudent stu1("Mary", 25);
    CStudent stu2("李四", 26);
    stu1.showname();
    stu2.showname();
    
    return 0;
}