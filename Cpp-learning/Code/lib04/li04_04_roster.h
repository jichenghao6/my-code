#pragma once
#include <iostream>
#include <string>
using namespace std;

class Croster {
public:
	static int Count; // 共有静态数据成员：剩余名额
private:
	string name; // 学生姓名
	int math; // 数学成绩
	static int Sum; // 私有静态数据成员：数学分数总和
public:
	Croster(string na = "undef", int m = 100);
	static void Display(); // 静态成员函数
};