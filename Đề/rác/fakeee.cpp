#include <cmath>
#include <iostream>
using namespace std;
int detal(int a, int b, int c) {
  int detal = b * b - (4 * a * c);
  return detal;
}
int nghiemkep(int a, int b, int c) {
  double nghiemkep = -b / (2 * a);
  return nghiemkep;
}
int nghiem1(int a, int b, int c) {
  int nghiem1 = (-b + sqrt(b * b - (4 * a * c))) / (2 * a);
  return nghiem1;
}
int nghiem2(int a, int b, int c) {
  int nghiem2 = (-b - sqrt(b * b - (4 * a * c))) / (2 * a);
  return nghiem2;
}
int main() {
  int a, b, c;
  cin >> a >> b >> c;
  int dapan = detal(a, b, c);
  int x = nghiemkep(a, b, c);
  int x1 = nghiem1(a, b, c);
  int x2 = nghiem2(a, b, c);

  if (dapan < 0) {
    cout << "Phuong trinh vo nghiem\n";
  } else {
    if (dapan > 0) {
      cout << "Phuong trinh co 2 nghiem phan biet" << " x1 = " << x1
           << " x2 = " << x2 << endl;
    } else {
      cout << " Phuong trinh co nghiem kep x1=x2= " << x << endl;
    }
  }
  return 0;
}