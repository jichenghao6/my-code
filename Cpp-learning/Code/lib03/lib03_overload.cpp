// lib03_overload.cpp
#include "lib03_overload.h"

CDate::CDate(){
  CDate_Year=2000;
  CDate_Month=1;
  CDate_Day=1;
  cout<<"Called Default Constructor(0 params)\n";
}

CDate::CDate(int y){
  CDate_Year=y;
  CDate_Month=1;
  CDate_Day=1;
  cout<<"Called Constructor with 1 param\n";
}

CDate::CDate(int y, int m, int d){
  CDate_Year=y;
  CDate_Month=m;
  CDate_Day=d;
  cout<<"Called Constructor with 3 params\n"
}

void CDate::Display(){
  cout<<CDate_Year<<"-"<<CDate_Month<<"-"<<CDate_Day<<endl;
}