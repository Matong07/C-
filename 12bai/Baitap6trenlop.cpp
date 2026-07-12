#include <iostream>
#include <cmath>
using namespace std;
int main() {
  double x1, x2, y1, y2;
  cout << "Nhap toa do diem A(x1,y1): ";
  cin >> x1 >> y1;
  cout << "Nhap toa do diem B(x2,y2): ";
  cin >> x2 >> y2;
  double kc = sqrt(pow((x2 - x1), 2)+pow((y2-y1),2));
  cout<<"Khoang cach giua hai diem: "<<kc;
  return 0;
}