#include <cmath>
#include <iostream>
using namespace std;
void nhapx(double& x) { cin >> x; }
void nhapsonguyen(int& n) { cin >> n; }
void tang1(int& n) { n++; }
void giam1(int& n) { n--; }
double P(double x, int n) {
  double ketqua = 2018 * pow(x, n) + (pow(x, n)) / pow(3, n - 1);
  return ketqua;
}
int tinhtong(int n, int m) {
  int Tong = 0;
  for (int i = n ; i <= m; i++) {
    if (i > 5 && i % 2 == 0) {
      Tong += i;
    }
  }
  return Tong;
}
int main() {
  int n, m;
  double x;
  cout << "Nhap so thuc x: ";
  nhapx(x);
  cout << "Nhap so nguyen n : ";
  nhapsonguyen(n);
  cout << "Nhap so nguyen m: ";
  nhapsonguyen(m);
  tang1(n);
  tang1(m);
  cout << "n sau khi tang 1 donvi: " << n << endl;
  cout << "m sau khi tang 1 donvi: " << m << endl;
  cout << "gia tri cua P(x,n) = " << P(x, n) << endl;
  int Tong = tinhtong(n, m);
  cout << Tong << endl;

  return 0;
}
