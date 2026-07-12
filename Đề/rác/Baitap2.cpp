#include <iostream>
using namespace std;
int main() {
  double x;
  cout << "thu nhap hang thang: ";
  cin >> x;
  if (x < 9) {
    cout << "Bac thue            So tien" << endl;
    cout << "1                     0     dong" << endl;
    cout << "2                     0     dong" << endl;
    cout << "3                     0     dong" << endl;
    cout << "4                     0     dong" << endl;
    cout << "Tong cong:            0     dong" << endl;
  };
  if (x < 15 && x >= 9) {
    double Bac1 = 4 * 5 / 100;
    cout << "Bac thue            So tien" << endl;
    cout << "1                   " << Bac1 << "    dong" << endl;
    cout << "2                     0     dong" << endl;
    cout << "3                     0     dong" << endl;
    cout << "4                     0     dong" << endl;
    cout << "Tong cong:          " << Bac1 << "  0     dong" << endl;
  };
  if (x < 30 && x >= 15) double bac2 = (x - 15) * 10 / 100;
  if (x < 50 && x > 30) double bac3 = (x - 9) * 15 / 100;
}