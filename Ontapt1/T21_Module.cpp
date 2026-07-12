#include <cmath>
#include <iostream>
using namespace std;
void nhap(double& x, double& y, int& n) {
  cout << "Nhap so thuc x: ";
  cin >> x;
  cout << "Nhap so thuc y: ";
  cin >> y;
  cout << "Nhap so nguyen duong n: ";
  cin >> n;
}
double CN(double x, double y) {
  double S = x * y;
  return S;
}
int TC(int n) {
  int S = 0;
  for (int i = 1; i <= n; i++) {
    if (i % 2 == 0 && i % 3 == 0) {
      S += i;
    }
  }
  return S;
}
int F1(double x, int n) {
  double S = 2016 * pow(x, n);
  for (int i = 1; i <= n; i++) {
    S += pow(x, i) / pow(3, i);
  }
  return S;
}
double F2(double x, int n) {
  const double e = 2.718281828459045;
  double S = 0;
  if (n > 10) {
    S = 2016 * x;
  }
  if (0 < n && n <= 10) {
    S = pow(e, x);
    for (int i = 1; i <= n; i++) {
      S += i;
    }
  }
  return S;
}
int main() {
  double x, y;
  int n;
  nhap(x, y, n);
  cout << "Dien tich hinh chu nhat: " << CN(x, y) << endl;
  cout << "Tong cac so chan va so chia het cho 3 trong doan [1,n] la: " << TC(n)
       << endl;
  cout << "ham F1 = " << F1(x, n) << endl;
  cout << "Ham F2 = " << F2(x, n) << endl;
  return 0;
}