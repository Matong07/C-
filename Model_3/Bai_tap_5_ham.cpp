#include <iostream>
using namespace std;
int giaiHePT(double a, double b, double c, double d, double e, double f,
             double x, double y) {
  double D = a * e - d * b;
  double Dx = c * e - f * b;
  double Dy = a * f - d * c;
  if (D != 0) {
    x = Dx / D;
    y = Dy / D;
    return 1;
  } else {
    if (Dx == 0 && Dy == 0) {
      return -1;
    } else {
      return 0;
    }
  }
}
int main() {
  double a, b, c, d, e, f, x, y;
  cout << "Nhap a, b, c, d, e, f: ";
  cin >> a >> b >> c >> d >> e >> f;
  int T = giaiHePT(a, b, c, d, e, f, x, y);
  if (T == 1) {
    cout << "He phuong trinh co nghiem duy nhat:" << endl;
    cout << "x = " << x << endl;
    cout << "y = " << y << endl;
  } else if (T == 0) {
    cout << "He phuong trinh vo nghiem." << endl;
  } else {
    cout << "He phuong trinh co vo so nghiem." << endl;
  }

  return 0;
}