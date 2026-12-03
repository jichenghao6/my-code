#define _CRT_SECURE_NO_WARNINGS
#include <iostream>
#include <cstring>
using namespace std;

template <class T>
T Max(T a, T b) {
	return (a > b) ? a : b;
}

char* Max(char* a, char* b) {
	return (strcmp(a, b) > 0) ? a : b;
}

int main() {
	cout << Max("1", "2") << endl;
	char s1[] = "zoo";
	char s2[] = "apple";
	cout << Max(s1, s2) << endl;
	return 0;
}