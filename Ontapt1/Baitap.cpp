#include <iostream>
using namespace std;
void mang(double a[], int& n) {
  cout << "So phan tu n: ";
  cin >> n;
  cout << "Nhap mang a: ";
  for (int i = 0; i < n; i++) {
    cin >> a[i];
  }
  for (int i = 0; i < n; i++) {
    cout << a[i] << " ";
  }
}
void F1(double a[], int n) {
  int S = 0;
  double tong = 0;
  double TB = 0;
  for (int i = 0; i < n; i++) {
    if (a[i] >= 10 && a[i] <= 20) {
      S++;
      tong += a[i];
    }
  }
  TB = tong / S;
  cout << "so phan tu 10<=n<=20: " << S << endl;
  cout << "Tong = " << tong << endl;
  cout << "Trung binh cong: " << TB << endl;
}
void F2(double a[], int n) {
  for (int i = 0; i < n; i++) {
    if (((int)a[i] / 2 == 0 && (int)a[i + 1] / 2 == 0) &&
        (int)a[i + 2] / 2 == 0) {
      cout << "Co 3 so chan lien tiep" << endl;
    } else {
      cout << "Khong co 3 so chan lien tiep" << endl;
    }
  }
}
int main() {
  int n;
  double a[200];
  mang(a, n);
  F1(a, n);
  F2(a, n);
  return 0;
}