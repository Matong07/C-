#include <iomanip>
#include <iostream>
using namespace std;
int main() {
  long double t, s;
  cout << "nhap so tien thu nhap hang thang: ";
  cin >> t;
  if (t <= 9) {
    cout << "Bac thue            So tien:" << endl;
    cout << "1                     0  Dong:" << endl;
    cout << "2                     0  Dong:" << endl;
    cout << "3                     0  Dong:" << endl;
    cout << "4                     0  Dong:" << endl;
    cout << "Tong tien:            0  Dong:" << endl;
  } else {
    if (t > 9 && t <= 15) {
      s = ((t - 9) * 0.05) * 1000000;
      cout << "Bac thue            So tien:" << endl;
      cout << "1                     " << s << " Dong:" << endl;
      cout << "2                     0  Dong:" << endl;
      cout << "3                     0  Dong:" << endl;
      cout << "4                     0  Dong:" << endl;
      cout << "Tong tien:            " << s << "  Dong:" << endl;
    } else {
      if (t > 15 && t <= 30) {
        s = ((t - 15) * 0.1) * 1000000;
        cout << "Bac thue            So tien:" << endl;
        cout << "1                     300000  Dong:" << endl;
        cout << "2                     " << s << "  Dong:" << endl;
        cout << "3                     0  Dong:" << endl;
        cout << "4                     0  Dong:" << endl;
        cout << "Tong tien:            " << s + 300000 << "  Dong:" << endl;
      } else {
        if (t > 30 && t <= 50) {
          s = ((t - 30) * 0.15) * 1000000;
          cout << "Bac thue            So tien:" << endl;
          cout << "1                     300000  Dong:" << endl;
          cout << "2                    1500000  Dong:" << endl;
          cout << "3                     " << s << "  Dong:" << endl;
          cout << "4                     0  Dong:" << endl;
          cout << "Tong tien:            " << fixed << setprecision(0)
               << s + 1800000 << "  Dong:" << endl;
        } else {
          if (t > 50) {
            s = ((t - 50) * 0.2) * 1000000;
            cout << "Bac thue            So tien:" << endl;
            cout << "1                     300000  Dong:" << endl;
            cout << "2                    1500000  Dong:" << endl;
            cout << "3                    3000000  Dong:" << endl;
            cout << "4                     " << s << "  Dong:" << endl;
            cout << "Tong tien:           " << fixed << setprecision(0)
                 << s + 4800000 << "  Dong:" << endl;
          }
        }
      }
    }
    return 0;
  }
}