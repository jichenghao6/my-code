#pragma once
#include <iostream>
using namespace std;

template <class T1, class T2>
class Pair {
private:
	T1 first;
	T2 second;
public:
	Pair(T1 a, T2 b);
	void print();
};

template <class T1, class T2>
Pair<T1, T2>::Pair(T1 a, T2 b):first(a), second(b){}

template <class T1, class T2>
void Pair<T1, T2>::print() {
	cout << "(" << first << ", " << second << ")" << endl;
}
