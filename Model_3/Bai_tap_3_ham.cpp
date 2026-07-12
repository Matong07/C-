#include <iostream>
using namespace std;
void NHAP(float& x);
double MAX(double a, double b, double c) {
  double max = a;
  if (b > max) {
    max = b;
  }
  if (c > max) {
    max = c;
  }
  return max;
}
double MIN(double a, double b, double c) {
  double min = a;
  if (b < a) {
    min = b;
  }
  if (c < a) {
    min = c;
  }
  return min;
}
int main() {
  double M, N;
  double a, b, c, d, e, f;
  cin >> a >> b >> c;
  M = MAX(a, b, c);
  N = MIN(a, b, c);
  cout << "max= " << M << endl << "min= " << N << endl;
  cin >> d >> e;
  M = MAX(MAX(a, b, c), d, e);
  N = MIN(MIN(a, b, c), d, e);
  cout << "max= " << M << endl << "min= " << N << endl;
  return 0;
}
