#include <iostream>
using namespace std;
int main() {
  int a;
  double b;
  char c;
  cout << " nhap so nguyen a ";
  cin >> a;
  cout << "nhap so thuc b ";
  cin >> b;
  cout << " nhap ky tu c ";
  cin >> c;
  double tong = a + b;
  int nhan = a * (int)b;
  int tb = (a + b + (int)c) / 3;
  cout << "Tong" << tong << endl
       << "tich" << nhan << endl
       << "trung binh cong " << tb;
  return 0;
}