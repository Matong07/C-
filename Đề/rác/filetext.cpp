#include <fstream>
#include <iostream>
using namespace std;

int main() {
  fstream fs;
  fs.open("C:\\C++\\Ontapt1\\test.txt");
  if (fs.is_open()) {
    return 1;
  } else {
    fs << "hello world";
  }
  return 0;
}