#include <iostream>
#include <fstream>
#include <string>
using namespace std;

int main(){
  ifstream fin("myfile.tet");

  if(!fin.is_open()){
    cerr<<"error: can't open the file 'myfile.txt', please check the exitence.";
    return -1;
  }
  string line;
  while(getline(fin, line)){
    cout<<line<<endl;
  }
  fin.close();
}