#include "lib03_over.h"

int main(){
  CDate day1;
  CDate day2(2006);
  CDate day3(2006,10, 29);

  day1.Display();
  day2.Display();
  day3.Display();

  return 0;
}