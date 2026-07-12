
#include <iostream>
using namespace std;
int main() {
  double a, b, h;  // và b là hai đáy của hình thang, h là độ dài chiều cao của
                   // hình thang
  double S;
  cout << "Nhap do dai hai day va chieu cao cua hinh thang :";
  cin >> a >> b >> h;
  S = ((a + b) * h) / 2;
  cout << "Dien tich hinh thang: " << S;
  return 0;
}