#include <cmath>
#include <iostream>
using namespace std;
struct diem {
  double x, y;
};
void nhapn(int& n) {
  cout << "Nhap so diem n: ";
  cin >> n;
}
double kc(diem a, diem b) {
  double dx = b.x - a.x;
  double dy = b.y - a.y;
  return sqrt(pow(dx, 2) + pow(dy, 2));
}
void nhaptoado(diem toado[], int n) {
  for (int i = 0; i <= n; i++) {
    cout << "Nhap toa do cua diem: " << i + 1;
    cin >> toado[i].x >> toado[i].y;
  }
}
double max()