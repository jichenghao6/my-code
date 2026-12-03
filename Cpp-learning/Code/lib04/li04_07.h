#pragma once
#include <iostream>
#include <string>
using namespace std;

class Croster {
private:
  string name;
  int math;
  const double Score;
  double GPA;
public:
  Croster(string na="undef", int math=100, double s=3);
  double GetGPA() const;
  void Display() const;
  void Display();
};

