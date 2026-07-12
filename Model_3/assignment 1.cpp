#include <cmath>
#include <iostream>
using namespace std;

void nhapSoThuc(double& x) {
  cout << "Nhap vao so thuc x: ";
  cin >> x;
}
void nhapSoNguyen(int& so) { cin >> so; }
void tangMot(int& so) { so++; }
void giamMot(int& so) { so--; }
double tinhP(double x, int n) {
  double P = 2018 * pow(x, n);
  for (int i = 2; i <= n; i++) {
    P += pow(x, i) / pow(3, i - 1);
  }
  return P;
}
int tongChan(int limit) {
  int sum = 0;
  for (int i = 1; i <= limit; i++) {
    if (i > 5 && i % 2 == 0) {
      sum += i;
    }
  }
  return sum;
}
int main() {
    double x;
    int n, m;
    nhapSoThuc(x);
    cout << "Nhap vao so nguyen n: ";
    nhapSoNguyen(n);   
    cout << "Nhap vao so nguyen m: ";
    nhapSoNguyen(m);
    tangMot(n);
    tangMot(m);
    cout << "\nSau khi tang 1 don vi: n = " << n << ", m = " << m << endl;
    cout << "Gia tri bieu thuc P(x, n) = " << tinhP(x, n) << endl;
    int n_tru_1 = n; 
    giamMot(n_tru_1); 
    int ketQuaTong = 0;
    if (n <= m) {
        ketQuaTong = tongChan(m) - tongChan(n_tru_1);
    }
    cout << "Tong cac so chan lon hon 5 trong doan [" << n << ", " << m << "] la: " << ketQuaTong << endl;
    return 0;
}