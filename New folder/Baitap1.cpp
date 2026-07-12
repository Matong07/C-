#include <math.h>

#include <iostream>

using namespace std;

int main() {
  double x, y, z, t, s;
  cout << " nhap 3 so thuc x,y,x : ";
  cin >> x >> y >> z;
  if (x > y && x > (x - y) && x > (y - z) && x > (z - x)) {
    t = x;
    cout << x << endl;
  } else {
    if (y > x && y > (x - y) && y > (y - z) && y > (z - x)) {
      t = y;
      cout << y << endl;
    } else {
      if ((x - y) > x && (x - y) > y && (x - y) > (y - z) &&
          (x - y) > (z - x)) {
        t = (x - y);
        cout << (x - y) << endl;
      } else {
        if ((y - z) > x && (y - z) > y && (y - z) > (x - y) &&
            (y - z) > (z - x)) {
          t = (y - z);
          cout << (y - z) << endl;
        } else {
          if ((z - x) > x && (z - x) > y && (z - x) > (x - y) &&
              (z - x) > (y - z)) {
            t = (z - x);
            cout << (z - x) << endl;
          }
        }
      }
    }
  }
  if (z < y && z < (x + y) && z < (y + z) && z < (z + x)) {
    s = y;
    cout << z << endl;
  } else {
    if (z < y && z < (x + y) && z < (y + z) && z < (z + x)) {
      s = z;
      cout << z << endl;
    } else {
      if ((x + y) < y && (x + y) < z && (x + y) < (y + x) &&
          (x + y) < (z + x)) {
        s = (x + y);
        cout << (x + y) << endl;
      } else {
        if ((y + z) < z && (y + z) < y && (y + z) < (x + y) &&
            (y + z) < (z + x)) {
          s = (y + z);
          cout << (y + z) << endl;
        } else {
          if ((z + x) < z && (z + x) < y && (z + x) < (x + y) &&
              (z + x) < (y + z)) {
            s = (z + x);
            cout << (z + x) << endl;
          }
        }
      }
    }
  }
  cout << t << " " << s << endl;
  return 0;
}
