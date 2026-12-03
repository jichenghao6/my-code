#include <iostream>
#include <iomanip>
using namespace std;

class three_d{
private:
  int x, y, z;
public:
  three_d(int a, int b, int c):x(a),y(b),z(c){}
  friend ostream& operator<<(ostream &out, const three_d &ob);
};

ostream& operator<<(ostream &out, const three_d &ob){
  out<<"x="<<setw(4)<<ob.x;
  out<<"y="<<setw(4)<<ob.y;
  out<<"z="<<setw(4)<<ob.z<<endl;
  return out;
}

int main(){
  three_d ob1(1,2,3), ob2(1,22,333);
  cout<<ob1;
  cout<<ob2;
  return 0;
}