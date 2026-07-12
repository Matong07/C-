#include <fstream>
#include <iostream>
using namespace std;

void taoFileDaThuc() {
  int n;
  double a[100];
  cout << "Nhap n: ";
  cin >> n;
  cout << "Nhap " << n << " phan tu thuc:\n";
  for (int i = 0; i < n; i++) {
    cin >> a[i];
  }
  ofstream file("DATHUC.txt");
  if (!file) {
    cout << "Khong tao duoc file!\n";
    return;
  }
  file << n << endl;
  for (int i = 0; i < n; i++) {
    file << a[i] << " ";
  }
  file << endl;
  for (int i = 0; i < n; i++) {
    file << a[i] << "x" << i;
    if (i < n - 1) {
      file << " + ";
    }
  }
  file << endl;
  file.close();
}
void docFileDaThuc() {
  ifstream file("DATHUC.txt");
  if (!file) {
    cout << "Khong mo duoc file!\n";
    return;
  }
  string line;
  cout << "\nNoi dung file DATHUC.txt:\n";
  while (getline(file, line)) {
    cout << line << endl;
  }
  file.close();
}
int main() {
  taoFileDaThuc();
  docFileDaThuc();
  return 0;
}