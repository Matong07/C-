#include <cmath>
#include <iostream>
using namespace std;
int main() {
  double x1, x2, x3, y1, y2, y3, AB, BC, CA;
  cout << "Nhap toa do diem A(x1,y1): ";
  cin >> x1 >> y1;
  cout << "Nhap toa do diem B(x2,y2): ";
  cin >> x2 >> y2;
  cout << "Nhap toa do diem C(x3,y3): ";
  cin >> x3 >> y3;
  AB = sqrt(pow(x2 - x1, 2) + pow(y2 - y1, 2));
  BC = sqrt(pow(x3 - x2, 2) + pow(y3 - y2, 2));
  CA = sqrt(pow(x1 - x3, 2) + pow(y1 - y3, 2));
  double chuvi = AB + BC + CA;
  double p = chuvi / 2;
  double dientich = sqrt(p * (p - AB) * (p - BC) * (p - CA));
  cout << "AB= " << AB << endl
       << "BC= " << BC << endl
       << "CA= " << CA << endl
       << "chu vi hinh tam giac = " << chuvi << endl
      << "Dien tich hinh tam giac bang= " << dientich << endl;
  return 0;
}