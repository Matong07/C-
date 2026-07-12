#include <fstream>
#include <iostream>
using namespace std;

void taoFile1() {
  ofstream file("FILE1.txt");
  file << "7 2\n";
  file << "1 2 3 1\n";
  file << "2 2 4 1\n";
  file << "3 3 5 1\n";
  file.close();
}
void taoFile2() {
  ofstream file("FILE2.txt");
  file << "4 1 1 2\n";
  file << "5 2 2 2\n";
  file << "6 3 3 2\n";
  file << "7 4 4 2\n";
  file.close();
}
void ghepFile() {
  ifstream file1("FILE1.txt");
  ifstream file2("FILE2.txt");
  ofstream file3("FILE3.txt");
  char line[256];
  while (file1.getline(line, sizeof(line))) {
    file3 << line << endl;
  }
  while (file2.getline(line, sizeof(line))) {
    file3 << line << endl;
  }
  file1.close();
  file2.close();
  file3.close();
}
void docFile3() {
  ifstream file("FILE3.txt");
  char line[256];
  cout << "Noi dung FILE3.txt:\n";
  while (file.getline(line, sizeof(line))) {
    cout << line << endl;
  }
  file.close();
}
int main() {
  taoFile1();
  taoFile2();
  ghepFile();
  docFile3();
  return 0;
}