#include <iostream>
using namespace std;

class Date
{
private:
    const int year;  // 注意：这三个全是【常数据成员】！
    const int month;
    const int day;
public:
    Date(int y, int m, int d);
    void showdate() const; // 注意：这个打印函数末尾【没有加 const】！
};

Date::Date(int y, int m, int d):year(y), month(m), day(d){
}

void Date::showdate() const
{
    cout << year << "/" << month << "/" << day << endl;
}

int main()
{
    const Date obj(2007, 10, 30); // 注意：obj 是一个【常对象】！
    obj.showdate();               // 【找茬位置 2】

    return 0;
}