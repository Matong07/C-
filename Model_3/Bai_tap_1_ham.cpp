#include <iostream>
using namespace std;
long long gt(int x) {
  int kq = 1;
  for (int i = 2; i <= x; i++) {
    kq = kq * i;
  }
  return kq;
}
int main() {
  int n;
  cout << "Nhap n: ";
  cin >> n;
  long long tu = gt(n) + 1;
  long long mau = gt(n + 1);
  double S = (double)tu / mau;
  cout << S << endl;
  return 0;
}