#pragma once
#include <iostream>
using namespace std;

calss CDate {
private:
  int Date_Year, Date_Month, Date_Day;
public:
  CDate();
  CDate(int y);
  CDate(int y, int m, int d);
  Display();
};
    