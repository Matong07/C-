#include <fstream>
#include <iostream>
#include <string>
using namespace std;

void taoFile(string tenFile) {
  ofstream file(tenFile);
  if (!file) {
    cout << "Khong tao duoc file!\n";
    return;
  }
  file << "Problem name: expl\n";
  file << "Maximize\n";
  file << "obj\n";
  file << "x1 + 2 x2 + 3 x3 + x4\n";
  file << "Subject To\n";
  file << "c1: x2 - 3.5 x4 = 0\n";
  file << "Bounds\n";
  file << "0 <= x1 <= 40\n";
  file << "General\n";
  file << "x4\n";
  file << "End\n";
  file.close();
}
void docFile(string tenFile) {
  ifstream file(tenFile);

  if (!file) {
    cout << "Khong mo duoc file!\n";
    return;
  }
  string line;
  while (getline(file, line)) {
    cout << line << endl;
  }
  file.close();
}
int main() {
  string tenFile = "FIRSTFILE.txt";
  taoFile(tenFile);
  cout << "Noi dung file " << tenFile << " la:\n\n";
  docFile(tenFile);
  return 0;
}