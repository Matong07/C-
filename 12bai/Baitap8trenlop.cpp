#define _USE_MATH_DEFINES
#include <cmath>
#include <iostream>

using namespace std;

int main() {
  double R;
  cout << "Nhap ban kinh hinh tron: ";
  cin >> R;
  double chuvi = R * 2 * M_PI;
  double dientich = pow(R, 2) * M_PI;
  cout << "chu vi hinh tron : " << chuvi << endl
       << "Dien tich hinh tron: " << dientich <<endl;

      return 0;
}