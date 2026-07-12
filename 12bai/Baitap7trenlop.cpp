#include <cmath>
#include <iostream>
using namespace std;
int main() {
  double a, b;
  cout << "Nhap do dai hai canh goc vuong a va b: ";
  cin >> a >> b;
  double c = sqrt(pow(a, 2) + pow(b, 2));
  double chuvi = a + b + c;
  double S = (a*b)/2;
  double R = c / 2;
  cout << "Do dai canh huyen: " << c << endl;
  cout << "Chu vi tam giac: " << chuvi << endl
       << "Dien tich tam giac: " << S << endl
       << "Ban kinh noi tiep tam giac: " << R;
  return 0;
}