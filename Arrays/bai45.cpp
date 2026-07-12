#include <iostream>
using namespace std;
int main() {
  int n;
  cout << "Nhap so phan tu cua mang: ";
  cin >> n;
  double a[n];
  cout << "Nhap phan tu cua mang ";
  for (int i = 0; i < n; i++) {
    cin >> a[i];
  }
  bool saptang = true;
  bool sapgiam = true;
  bool tangngat = true;
  bool giamngat = true;
  for (int i = 0; i < n - 1; i++) {
    if (a[i] >= a[i + 1]) saptang = false;
    if (a[i] <= a[i + 1]) sapgiam = false;
    if (a[i] > a[i + 1]) tangngat = false;
    if (a[i] < a[i + 1]) giamngat = false;
  }
  if (saptang) {
    cout << "day so sap tang" << endl;
  } else {
    if (saptang) {
      cout << "day so sap giam" << endl;
    } else {
      if (tangngat) {
        cout << "day so sap tang ngat" << endl;
      } else {
        if (giamngat) {
          cout << "day so sap giam ngat" << endl;
        } else {
          cout << "day so k sap" << endl;
        }
      }
    }
  }
  return 0;
}