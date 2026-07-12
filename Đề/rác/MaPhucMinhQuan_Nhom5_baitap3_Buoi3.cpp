#include <iostream>
using namespace std;
int main() {
  int n;
  for (;;) {
    cout << "Nhap so nguyen duong n (1 < n < 100): ";
    cin >> n;
    if (n > 1 && n < 100) {
      break;
    }
    cout << "Nhap sai! Vui long nhap lai." << endl;
  }
  int dem = 0;
  int tong = 0;
  cout << "Ket qua: ";
  for (int i = 2; i < n; i++) {
    bool laNguyenTo = true;
    for (int j = 2; j * j <= i; j++) {
      if (i % j == 0) {
        laNguyenTo = false;
        break;
      }
    }
    if (laNguyenTo == true) {
      cout << i << " ";
      dem++;
      tong += i;
    }
  }
  cout << endl;
  cout << "Co " << dem << " so nguyen to" << endl;
  cout << "Tong: " << tong << endl;
  return 0;
}