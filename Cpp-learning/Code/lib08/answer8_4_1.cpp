#include <iostream>
#include <iomanip>
using namespace std;

int main(){
  int a=5, b=7, c=-1;
  float x=67.8564f, y=-789.124;
  char ch='A';
  long n=1234567;
  unsigned u=65535;

  cout<<a<<b<<endl;
  cout<<setw(3)<<a<<setw(3)<<b<<"\n";

  cout<<x<<','<<y<<endl;
  cout<<setw(10)<<x<<','<<setw(10)<<y<<endl;

  cout<<setprecision(2);
  cout<<setw(8)<<x<<","<<setw(8)<<y<<endl;

  cout<<setprecision(4);
  cout<<x<<","<<y<<endl;

  cout<<setprecision(1);
  cout<<setw(3)<<x<<","<<setw(3)<<y<<endl;

  cout<<" "<<x<<","<<setprecision(2);
  cout<<setw(10)<<y<<endl;

  cout<<ch<<dec<<","<<ch<<endl;
  cout<<oct<<ch<<","<<hex<<ch<<dec<<endl;

  cout<<n<<","<<oct<<n<<","<<hex<<n<<endl;
  cout<<dec<<u<<","<<oct<<u<<","<<hex<<u<<endl;
  cout<<dec<<u<<","<<u<<endl;

  cout<<"COMPUTER"<<","<<"COMPUTER"<<endl;

  return 0;
}