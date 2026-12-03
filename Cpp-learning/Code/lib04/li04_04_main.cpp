#include "li04_04_roster.h"

int main() {
	Croster::Display();

	Croster list[3] = {
		Croster("ChengHao", 91),
		Croster("Daye", 92),
		Croster("Mary", 93)
	};
	list[1].Display();

	Croster stu_A("God");
	stu_A.Display();

	return 0;
}