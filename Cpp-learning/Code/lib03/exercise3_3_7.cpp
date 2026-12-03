#include <iostream>
using namespace std;

class point {
private:
  int x,y;
public:
  void init(int a, int b) {
    this->x=a;
    this->y=b;
  }
  
  void setx(int a){
    this->x=a;
  }
  
  void sety(int b){
    this->y=b;
  }

  int getx(){
    return this->x;
  }

  int gety(){
    return this->y;
  }
};

int main(){
  point A,B;
  
  A.init(1,2);
  B.init(3,4);
  
  cout<<"A.x = "<<A.getx()<<endl;
  cout<<"B.y = "<<B.gety()<<endl;

  return 0;
}