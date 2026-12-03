#include "li04_07.h"

Croster::Croster(string na, int m, double s):name(na), math(m), Score(s){
  GPA=math/100.0*Score;
}

double Croster::GetGPA() const {
  return GPA;
}

void Croster::Display() const {
  cout<<"this is void Display."<<endl;
  cout<<name<<" get "<<Score<<endl;
  cout<<"your GPA is "<<GetGPA<<endl;
}

void Croster::Display() {
  cout<<"This is void Display."<<endl;
  cout<<name<<" get "<<Score<<endl;
  cout<<"Your GPA is "<<GetGPA<<endl;
}