#include <cmath>
#include <iostream>
using namespace std;
int B1(float a, float b, float c) {
  int B1 = b * b - 4 * a * c;
  return B1;
}
int nghiem1(float a, float b, float c) {
  int nghiem1 = ((-1) * b + sqrt(b * b - 4 * a * c)) / 2 * a;
  return nghiem1;
}
int nghiem2(float a, float b, float c) {
  int nghiem2 = ((-1) * b - sqrt(b * b - 4 * a * c)) / 2 * a;
  return nghiem2;
}
int nghiem0(float a, float b, float c) {
  int nghiem0 = -b / 2 * a;
  return nghiem0;
}
int main() {
  int x, y, z;
  cin >> x >> y >> z;
  if (x != 0) {
    int detal = B1(x, y, z);
    int x1 = nghiem1(x, y, z);
    int x2 = nghiem2(x, y, z);
    int x0 = nghiem0(x, y, z);
    if (detal < 0) {
      cout << "Phuong trinh vo nghiem";
    } else {
      if (detal == 0) {
        cout << "Phuong trinh co nghiem kep x1 = x2 = " << x0;
      } else {
        cout << " Phuong trinh co 2 nghiem phan biet" << endl
             << "x1 = " << x1 << endl
             << "x2 = " << x2;
      }
    }
  } else {
    cout << "ERROR" << endl;
  }
  return 0;
}