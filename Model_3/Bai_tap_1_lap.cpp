#include <iostream>
using namespace std;
int main() {
  int a;
  cout << "Nhap mot so nho hon hoac bang 10: ";
  cin >> a;
  if (a < 2 || a > 10) {
    cout << "loi";
  } else {
    for (int i = 1; i <= 10; i++) {
      cout << a << " x " << i << " = " << a * i << endl;
    }
  }
  return 0;
}