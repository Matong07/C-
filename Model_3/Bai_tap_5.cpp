#include <iostream>
using namespace std;
int main() {
  double n, b1 = 0, b2 = 0, b3 = 0, b4 = 0, b5 = 0, b6 = 0, n1 = 0, n2 = 0,
            n3 = 0, n4 = 0, n5 = 0, n6 = 0;
  cout << "Nhap so dien ban tieu thu trong thang:";
  cin >> n;
  if (n < 50) {
    n1 = n;
    b1 = n * 1678;
  } else {
    if (n > 50 && n <= 100) {
      n1 = 50;
      n2 = n - n1;
      b1 = 50 * 1678;
      b2 = n2 * 1734;
    } else {
      if (n > 100 && n <= 200) {
        n1 = 50;
        n2 = 50;
        n3 = n - n1 - n2;
        b1 = 50 * 1678;
        b2 = 50 * 1734;
        b3 = n3 * 2014;
      } else {
        if (n > 200 && n <= 300) {
          n1 = 50;
          n2 = 50;
          n3 = 100;
          n4 = n - n1 - n2 - n3;
          b1 = 50 * 1678;
          b2 = 50 * 1734;
          b3 = 100 * 2014;
          b4 = n4 * 2536;
        } else {
          if (n > 300 && n <= 400) {
            n1 = 50;
            n2 = 50;
            n3 = 100;
            n4 = 100;
            n5 = n - n1 - n2 - n3 - n4;
            b1 = 50 * 1678;
            b2 = 50 * 1734;
            b3 = 100 * 2014;
            b4 = 100 * 2536;
            b5 = n5 * 2834;
          } else {
            if (n > 400) {
              n1 = 50;
              n2 = 50;
              n3 = 100;
              n4 = 100;
              n5 = 100;
              n6 = n - 400;
              b1 = 50 * 1678;
              b2 = 50 * 1734;
              b3 = 100 * 2014;
              b4 = 100 * 2536;
              b5 = 100 * 2834;
              b6 = n6 * 2927;
            }
          }
        }
      }
    }
  }
  cout << "Bac                  So kWh dien tieu thu theo tung bac           "
          "   Thanh tien"
       << endl;
  cout << " 1                                " << n1
       << "kWh                               " << b1 << " Dong" << endl;
  cout << " 2                                " << n2
       << "kWh                               " << b2 << " Dong" << endl;
  cout << " 3                               " << n3
       << "kWh                              " << b3 << " Dong" << endl;
  cout << " 4                               " << n4
       << "kWh                              " << b4 << " Dong" << endl;
  cout << " 5                               " << n5
       << "kWh                              " << b5 << " Dong" << endl;
  cout << " 6                                 " << n6
       << "kWh                                " << b6 << " Dong" << endl;
  cout << "Tong cong:                       " << n
       << "kWh                             " << b1 + b2 + b3 + b4 + b5 + b6
       << "Dong" << endl;
  return 0;
}