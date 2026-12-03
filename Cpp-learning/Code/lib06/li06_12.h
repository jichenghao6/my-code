#pragma once
#include <iostream>
using namespace std;

const double PI = 3.14159;

class Shape {
public:
	virtual double area() const = 0;
	virtual ~Shape(){}
};
class Triangle :public Shape {
public:
	Triangle(double b, double h):base(b),height(h){}
	double area() const override; // 声明重写纯虚函数
private:
	double base, height;
};

class Rectangle :public Shape {
public:
	Rectangle(double h, double w):height(h),width(w){}
	double area() const override; // 声明重写纯虚函数
private:
	double height, width;
};

class Cricle :public Shape {
public:
	Cricle(double r):radius(r){}
	double area() const override; // 声明重写纯虚函数
private:
	double radius;
};