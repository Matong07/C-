#include <iostream>
using namespace std;
int main() {
  double l1 = 200000, l2 = 170000, l3 = 120000, l4 = 90000, m, t;
  bool ktra = true;
  int L;
  cout << "loai vai can mua: ";
  cin >> L;
  cout << "so m vai can mua: ";
  cin >> m;
  switch (L) {
    case 1:
      t = m * l1;
      break;
    case 2:
      t = m * l2;
      break;
    case 3:
      t = m * l3;
      break;
    case 4:
      t = m * l4;
      break;
    default:
      ktra = false;
      break;
  }
  if (ktra && m > 0) {
    cout << "Thanh tien: " << t << " VND" << endl;
  } else {
    cout << "loai vai hoac so m vai mua k hop le!!" << endl;
  }
  return 0;
}