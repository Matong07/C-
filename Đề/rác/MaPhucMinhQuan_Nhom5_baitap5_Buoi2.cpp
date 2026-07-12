#include <iostream>
using namespace std;
int main() {
  unsigned int ng, t, n;
  char s;
  cout << "Nhay ngay thang nam : ";
  cin >> ng >> s >> t >> s >> n;
  if (n % 400 == 0 || n % 4 == 0 && n % 100 != 0) {  // nam nhuan
    switch (t) {
      case 1:  // thang 1
        switch (ng) {
          case 1:
            cout << 31 << s << 12 << s << n - 1 << endl;
            cout << ng << s << t << s << n << endl;
            cout << ng + 1 << s << t << s << n << endl;
            break;
          case 31:
            cout << ng - 1 << s << t << s << n << endl;
            cout << ng << s << t << s << n << endl;
            cout << 1 << s << t + 1 << s << n << endl;
            break;
          case 2:
          case 3:
          case 4:
          case 5:
          case 6:
          case 7:
          case 8:
          case 9:
          case 10:
          case 11:
          case 12:
          case 13:
          case 14:
          case 15:
          case 16:
          case 17:
          case 18:
          case 19:
          case 20:
          case 21:
          case 22:
          case 23:
          case 24:
          case 25:
          case 26:
          case 27:
          case 28:
          case 29:
          case 30:
            cout << ng - 1 << s << t << s << n << endl;
            cout << ng << s << t << s << n << endl;
            cout << ng + 1 << s << t << s << n << endl;
            break;
        }
        break;
      case 3:  // thang 3
        switch (ng) {
          case 1:  // ngay 1 cua thang 3
            cout << 29 << s << t - 1 << s << n << endl;
            cout << ng << s << t << s << n << endl;
            cout << ng + 1 << s << t << s << n << endl;
            break;
          case 31:  // ngay 31 cua thang 3
            cout << ng - 1 << s << t << s << n << endl;
            cout << ng << s << t << s << n << endl;
            cout << 1 << s << t + 1 << s << n << endl;
            break;

          case 2:
          case 3:
          case 4:
          case 5:
          case 6:
          case 7:
          case 8:
          case 9:
          case 10:
          case 11:
          case 12:
          case 13:
          case 14:
          case 15:
          case 16:
          case 17:
          case 18:
          case 19:
          case 20:
          case 21:
          case 22:
          case 23:
          case 24:
          case 25:
          case 26:
          case 27:
          case 28:
          case 29:
          case 30:
            cout << ng - 1 << s << t << s << n << endl;
            cout << ng << s << t << s << n << endl;
            cout << ng + 1 << s << t << s << n << endl;
            break;
        }
        break;
      case 12:  // thang 12
        switch (ng) {
          case 1:
            cout << 30 << s << t - 1 << s << n << endl;
            cout << ng << s << t << s << n << endl;
            cout << ng + 1 << s << t << s << n << endl;
            break;
          case 31:
            cout << ng - 1 << s << t << s << n << endl;
            cout << ng << s << t << s << n << endl;
            cout << 1 << s << 1 << s << n + 1 << endl;
            break;

          case 2:
          case 3:
          case 4:
          case 5:
          case 6:
          case 7:
          case 8:
          case 9:
          case 10:
          case 11:
          case 12:
          case 13:
          case 14:
          case 15:
          case 16:
          case 17:
          case 18:
          case 19:
          case 20:
          case 21:
          case 22:
          case 23:
          case 24:
          case 25:
          case 26:
          case 27:
          case 28:
          case 29:
          case 30:
            cout << ng - 1 << s << t << s << n << endl;
            cout << ng << s << t << s << n << endl;
            cout << ng + 1 << s << t << s << n << endl;
            break;
        }
        break;
      case 5:
      case 7:
      case 8:
      case 10:
        switch (ng) {
          case 1:
            cout << 30 << s << t - 1 << s << n << endl;
            cout << ng << s << t << s << n << endl;
            cout << ng + 1 << s << t << s << n << endl;
            break;
          case 31:
            cout << ng - 1 << s << t << s << n << endl;
            cout << ng << s << t << s << n << endl;
            cout << 1 << s << t + 1 << s << n << endl;
            break;

          case 2:
          case 3:
          case 4:
          case 5:
          case 6:
          case 7:
          case 8:
          case 9:
          case 10:
          case 11:
          case 12:
          case 13:
          case 14:
          case 15:
          case 16:
          case 17:
          case 18:
          case 19:
          case 20:
          case 21:
          case 22:
          case 23:
          case 24:
          case 25:
          case 26:
          case 27:
          case 28:
          case 29:
          case 30:
            cout << ng - 1 << s << t << s << n << endl;
            cout << ng << s << t << s << n << endl;
            cout << ng + 1 << s << t << s << n << endl;
            break;
        }
        break;
      case 2:
        switch (ng) {
          case 1:
            cout << 31 << s << t - 1 << s << n << endl;
            cout << ng << s << t << s << n << endl;
            cout << ng + 1 << s << t << s << n << endl;
            break;
          case 29:
            cout << ng - 1 << s << t << s << n << endl;
            cout << ng << s << t << s << n << endl;
            cout << 1 << s << t + 1 << s << n << endl;
            break;

          case 2:
          case 3:
          case 4:
          case 5:
          case 6:
          case 7:
          case 8:
          case 9:
          case 10:
          case 11:
          case 12:
          case 13:
          case 14:
          case 15:
          case 16:
          case 17:
          case 18:
          case 19:
          case 20:
          case 21:
          case 22:
          case 23:
          case 24:
          case 25:
          case 26:
          case 27:
          case 28:
            cout << ng - 1 << s << t << s << n << endl;
            cout << ng << s << t << s << n << endl;
            cout << ng + 1 << s << t << s << n << endl;
            break;
        }
        break;
      case 4:
      case 6:
      case 9:
      case 11:
        switch (ng) {
          case 1:
            cout << 31 << s << t << s << n << endl;
            cout << ng << s << t << s << n << endl;
            cout << ng + 1 << s << t << s << n << endl;
            break;
          case 30:
            cout << ng - 1 << s << t << s << n << endl;
            cout << ng << s << t << s << n << endl;
            cout << 1 << s << t + 1 << s << n << endl;
            break;

          case 2:
          case 3:
          case 4:
          case 5:
          case 6:
          case 7:
          case 8:
          case 9:
          case 10:
          case 11:
          case 12:
          case 13:
          case 14:
          case 15:
          case 16:
          case 17:
          case 18:
          case 19:
          case 20:
          case 21:
          case 22:
          case 23:
          case 24:
          case 25:
          case 26:
          case 27:
          case 28:
          case 29:
            cout << ng - 1 << s << t << s << n << endl;
            cout << ng << s << t << s << n << endl;
            cout << ng + 1 << s << t << s << n << endl;
            break;
        }
        break;
    }
  } else {
    switch (t) {
      case 1:  // thang 1
        switch (ng) {
          case 1:
            cout << 31 << s << 12 << s << n - 1 << endl;
            cout << ng << s << t << s << n << endl;
            cout << ng + 1 << s << t << s << n << endl;
            break;
          case 31:
            cout << ng - 1 << s << t << s << n << endl;
            cout << ng << s << t << s << n << endl;
            cout << 1 << s << t + 1 << s << n << endl;
            break;

          case 2:
          case 3:
          case 4:
          case 5:
          case 6:
          case 7:
          case 8:
          case 9:
          case 10:
          case 11:
          case 12:
          case 13:
          case 14:
          case 15:
          case 16:
          case 17:
          case 18:
          case 19:
          case 20:
          case 21:
          case 22:
          case 23:
          case 24:
          case 25:
          case 26:
          case 27:
          case 28:
          case 29:
          case 30:
            cout << ng - 1 << s << t << s << n << endl;
            cout << ng << s << t << s << n << endl;
            cout << ng + 1 << s << t << s << n << endl;
            break;
        }
        break;
      case 3:  // thang 3
        switch (ng) {
          case 1:  // ngay 1 cua thang 3
            cout << 28 << s << t - 1 << s << n << endl;
            cout << ng << s << t << s << n << endl;
            cout << ng + 1 << s << t << s << n << endl;
            break;
          case 31:  // ngay 31 cua thang 3
            cout << ng - 1 << s << t << s << n << endl;
            cout << ng << s << t << s << n << endl;
            cout << 1 << s << t + 1 << s << n << endl;
            break;

          case 2:
          case 3:
          case 4:
          case 5:
          case 6:
          case 7:
          case 8:
          case 9:
          case 10:
          case 11:
          case 12:
          case 13:
          case 14:
          case 15:
          case 16:
          case 17:
          case 18:
          case 19:
          case 20:
          case 21:
          case 22:
          case 23:
          case 24:
          case 25:
          case 26:
          case 27:
          case 28:
          case 29:
          case 30:
            cout << ng - 1 << s << t << s << n << endl;
            cout << ng << s << t << s << n << endl;
            cout << ng + 1 << s << t << s << n << endl;
            break;
        }
        break;
      case 12:  // thang 12
        switch (ng) {
          case 1:
            cout << 30 << s << t - 1 << s << n << endl;
            cout << ng << s << t << s << n << endl;
            cout << ng + 1 << s << t << s << n << endl;
            break;
          case 31:
            cout << ng - 1 << s << t << s << n << endl;
            cout << ng << s << t << s << n << endl;
            cout << 1 << s << 1 << s << n + 1 << endl;
            break;

          case 2:
          case 3:
          case 4:
          case 5:
          case 6:
          case 7:
          case 8:
          case 9:
          case 10:
          case 11:
          case 12:
          case 13:
          case 14:
          case 15:
          case 16:
          case 17:
          case 18:
          case 19:
          case 20:
          case 21:
          case 22:
          case 23:
          case 24:
          case 25:
          case 26:
          case 27:
          case 28:
          case 29:
          case 30:
            cout << ng - 1 << s << t << s << n << endl;
            cout << ng << s << t << s << n << endl;
            cout << ng + 1 << s << t << s << n << endl;
            break;
        }
        break;
      case 5:
      case 7:
      case 8:
      case 10:
        switch (ng) {
          case 1:
            cout << 30 << s << t - 1 << s << n << endl;
            cout << ng << s << t << s << n << endl;
            cout << ng + 1 << s << t << s << n << endl;
            break;
          case 31:
            cout << ng - 1 << s << t << s << n << endl;
            cout << ng << s << t << s << n << endl;
            cout << 1 << s << t + 1 << s << n << endl;
            break;

          case 2:
          case 3:
          case 4:
          case 5:
          case 6:
          case 7:
          case 8:
          case 9:
          case 10:
          case 11:
          case 12:
          case 13:
          case 14:
          case 15:
          case 16:
          case 17:
          case 18:
          case 19:
          case 20:
          case 21:
          case 22:
          case 23:
          case 24:
          case 25:
          case 26:
          case 27:
          case 28:
          case 29:
          case 30:
            cout << ng - 1 << s << t << s << n << endl;
            cout << ng << s << t << s << n << endl;
            cout << ng + 1 << s << t << s << n << endl;
            break;
        }
        break;
      case 2:
        switch (ng) {
          case 1:
            cout << 31 << s << t - 1 << s << n << endl;
            cout << ng << s << t << s << n << endl;
            cout << ng + 1 << s << t << s << n << endl;
            break;
          case 28:
            cout << ng - 1 << s << t << s << n << endl;
            cout << ng << s << t << s << n << endl;
            cout << 1 << s << t + 1 << s << n << endl;
            break;

          case 2:
          case 3:
          case 4:
          case 5:
          case 6:
          case 7:
          case 8:
          case 9:
          case 10:
          case 11:
          case 12:
          case 13:
          case 14:
          case 15:
          case 16:
          case 17:
          case 18:
          case 19:
          case 20:
          case 21:
          case 22:
          case 23:
          case 24:
          case 25:
          case 26:
          case 27:
            cout << ng - 1 << s << t << s << n << endl;
            cout << ng << s << t << s << n << endl;
            cout << ng + 1 << s << t << s << n << endl;
            break;
        }
        break;
      case 4:
      case 6:
      case 9:
      case 11:
        switch (ng) {
          case 1:
            cout << 31 << s << t << s << n << endl;
            cout << ng << s << t << s << n << endl;
            cout << ng + 1 << s << t << s << n << endl;
            break;
          case 30:
            cout << ng - 1 << s << t << s << n << endl;
            cout << ng << s << t << s << n << endl;
            cout << 1 << s << t + 1 << s << n << endl;
            break;
          case 2:
          case 3:
          case 4:
          case 5:
          case 6:
          case 7:
          case 8:
          case 9:
          case 10:
          case 11:
          case 12:
          case 13:
          case 14:
          case 15:
          case 16:
          case 17:
          case 18:
          case 19:
          case 20:
          case 21:
          case 22:
          case 23:
          case 24:
          case 25:
          case 26:
          case 27:
          case 28:
          case 29:
            cout << ng - 1 << s << t << s << n << endl;
            cout << ng << s << t << s << n << endl;
            cout << ng + 1 << s << t << s << n << endl;
            break;
        }
        break;
    }
  }
  return 0;
}