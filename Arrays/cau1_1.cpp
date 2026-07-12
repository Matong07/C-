#include <cmath>
#include <iostream>
using namespace std;
struct point {
  double x, y;
};
void nhap(point& a) {
  cout << "Nhap x: ";
  cin >> a.x;
  cout << "Nhap y: ";
  cin >> a.y;
}
double kc(point a, point b) {
  double d = sqrt(pow(a.x - b.x, 2) + (pow(a.y - b.y, 2)));
  return d;
}
double chuvi(point a, point b, point c) {
  double c1 = kc(a, b);
  double c2 = kc(b, c);
  double c3 = kc(c, a);
  double C = c1 + c2 + c3;
  return C;
}
int main() {
  point a, b, c;
  cout << "Nhap toa do diem A:" << endl;
  nhap(a);
  cout << "Nhap toa do diem B:" << endl;
  nhap(b);
  cout << "Nhap toa do diem C:" << endl;
  nhap(c);
  cout << "Khoang cach giua diem A va diem B la : ";
  cout << kc(a, b) << endl;
  cout << "Chu vi tam giac do la: " << chuvi(a, b, c) << endl;
  return 0;
}