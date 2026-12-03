// 纯虚函数在各种派生类中的实现
#include "li06_12.h"

double Triangle::area() const {
	return 0.5 * base * height;
}

double Rectangle::area() const {
	return height * width;
}

double Cricle::area() const {
	return PI * radius * radius;
}