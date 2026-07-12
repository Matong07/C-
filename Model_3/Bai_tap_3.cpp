#include <cmath>
#include <iostream>
using namespace std;
int main() {
  double a, b, c, detal;
  cout << "nhap cac he so a,b,c cua phuong trinh bac 2: " << endl << "a= ";
  cin >> a;
  cout << "b= ";
  cin >> b;
  cout << "c= ";
  cin >> c;
  if (a == 0) {
    cout << "khong phai phuong trinh bac 2!!!!!!!" << endl;
  } else {
    detal = pow(b, 2) - 4 * a * c;
    if (detal == 0) {
      double x = -b / (a * 2);
      cout << "Phuong trinh co nghiem khep x= " << x << endl;
    } else {
      if (detal < 0) {
        cout << "PHuong trinh vo nghiem " << endl;
      } else {
        double x1 = (-b - sqrt(detal)) / (2 * a);
        double x2 = (-b + sqrt(detal)) / (2 * a);
        cout << "Phuong trinh co 2 nghiem phan biet: " << endl;
        cout << "x1= " << x1 << endl;
        cout << "x2= " << x2 << endl;
      }
    }
  }
}