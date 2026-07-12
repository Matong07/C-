#include <iostream>
using namespace std;
int main() {
  int a, b, c;
  cin >> a >> b >> c;
  if (a != 0) {
    double x = ((c - b) / a);
    cout << "Phuong trinh co nghiem duy nhat \n"
         << "x = " <<x;
  } else {
    if (b == c) {
      cout << "Phuong trinh co vo so nghiem";
    } else {
      cout << " Phuong trinh vo nghiem";
    }
  }

  return 0;
}
