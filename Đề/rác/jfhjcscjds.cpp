#include <cmath>
#include <iostream>
using namespace std;
double S(double a, double b, double c) {
  double p = (a + b + c) / 2;
  double S = sqrt(p * (p - a) * (p - b) * (p - c));
  return S;
}
int main() {
  double a, b, c;
  cin >> a >> b >> c;
  double dientich = S(a, b, c);
  cout << dientich;
  return 0;
}