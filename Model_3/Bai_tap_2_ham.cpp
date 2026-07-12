#include <cmath>
#include <iostream>
using namespace std;
double ft(double x, int n) {
  double f = 2 * pow(x, 2) + n * x + n;
  return f;
}
int main() {
  int n;
  double x, y;
  cout << "Nhap so thuc cho x: ";
  cin >> x;
  cout << "Nhap so thuc cho y ";
  cin >> y;
  cout << "Nhap so nguyen cho n: ";
  cin >> n;
  double P = ft(x, n) + ft(y, n) - ft(x + y, n);
  cout << "P = " << P << endl;
  return 0;
}