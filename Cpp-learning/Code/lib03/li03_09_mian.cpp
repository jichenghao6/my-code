#include "li03_09.h"

CDate fun(CDate newdate1){
  CDate newdate2(newdate1);
  return newdate2;
}

int main(){
  CDate day1(2019, 1, 1);
  CDate day3;
  CDate day2(day1);
  CDate day4 = day2;

  day3=day2;
  day3=fun(day2);
  day3.Display();

  return 0;
}
