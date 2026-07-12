#include <iostream>
using namespace std;
int main() {
  int n;
  cout << "nhap so nguyen n co 6 chu so: ";
  cin >> n;
  double tn = (n / 100000) % 10;
  double cn = (n / 10000) % 10;
  double nghin = (n / 1000) % 10;
  double tram = (n / 100) % 10;
  double chuc = (n / 10) % 10;
  double donvi = n % 10;
  cout << tn << endl
       << cn << endl
       << nghin << endl
       << tram << endl
       << chuc << endl
       << donvi << endl;
  cout << "Tong = " << tn + cn + nghin + tram + chuc + donvi << endl;
  cout << "Trung binh cong cac chu so cua n = "
       << double((tn + cn + nghin + tram + chuc + donvi) / 6);
  return 0;
}