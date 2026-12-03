#include <iostream>
#include <fstream>
using namespace std;

int main(){
  ofstream fc("myfile.txt");

  fc<<"Constructs an ofstream object.\n"
    <<"All ofstream constructors construct a filebuf object.\n";

  fc<<23<<'*'<<4<<'='<<23*4<<endl;

  fc<<"file complete!\n";

  return 0;
}