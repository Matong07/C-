#include <cmath>
#include <iostream>
using namespace std;
int main() {
  double a, b, c;
  cout << "Nhap vao 3 so thuc a b c:";
  cin >> a >> b >> c;
  if (abs(a - b) < c && c < (a + b)) {
    double C = a + b + c;
    cout << "Chu vi tam giac la : " << C << endl;
    double p = C / 2;
    double S = sqrt(p * (p - a) * (p - b) * (p - c));
    cout << "Dien tich cua tam giac la: " << S << endl;
  } else {
    cout << "Khong phai do dai cau 3 canh tam giac";
  }
  return 0;
}