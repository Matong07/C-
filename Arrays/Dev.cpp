#include <iomanip>
#include <iostream>
using namespace std;
void nhapmang(int a[], int& n) {
  cout << "So ho gia dinh cua khu pho do (n<100): ";
  cin >> n;
  if (n > 0 && n < 100) {
    cout << "So dien tieu thu cua gia dinh do:  ";
    for (int i = 0; i < n; i++) {
      cin >> a[i];
    }
  } else {
    cout << "chay lai chuong trinh!";
  }
}
long double tinhtien(int kwh) {
  double tien = 0;
  if (kwh >= 0 && kwh < 50) {
    tien = kwh * 1984;
  } else {
    if (kwh >= 50 && kwh < 100) {
      tien = kwh * 2050 + 99200;
    } else {
      if (kwh >= 100 && kwh < 200) {
        tien = kwh * 2380 + 201700;
      } else {
        if (kwh >= 200 && kwh < 300) {
          tien = kwh * 2998 + 439700;
        } else {
          if (kwh >= 300 && kwh < 400) {
            tien = kwh * 3350 + 739500;
          } else {
            if (kwh > 400) {
              tien = kwh * 3460 + 1074500;
            }
          }
        }
      }
    }
  }
  return tien;
}
void hienthi(int a[], int n) {
  cout << "Gia dinh       So Dien       Tien dien" << endl;
  for (int i = 0; i < n; i++) {
    cout << i + 1 << "       " << a[i] << "       " << fixed << setprecision(0)
         << tinhtien(a[i]) << endl;
  }
}
void min(int a[], int n) {
  double Min = 0;
  int vitri = 0;
  for (int i = 0; i < n; i++) {
    if (tinhtien(a[i]) < Min) {
      Min = tinhtien(a[i]);
      vitri = i + 1;
    }
  }
  cout << "Gia dinh co tien dien it nhat la: " << vitri << endl
       << "So tien gia dinh ho phai tra: " << Min;
}
int main() {
  int a[100];
  int n;
  nhapmang(a, n);
  hienthi(a, n);
  min(a, n);
  return 0;
}

