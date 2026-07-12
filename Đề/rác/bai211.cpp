#include <iostream>
using namespace std;
int main() {
  double n;
  cout << "So tien phai tra cua khach hang: ";
  cin >> n;
  if (n >= 200 && n < 300) {
    double S = n * (1 - 2.0 / 10.0);
    cout << "So tien phai tra: " << S;

  } else {
    if (n >= 300) {
      double S = n * (1 - 3.0 / 10.0);
      cout << "So tien phai: " << S;
    } else {
      cout << "So tien phai tra: " << n;
    }
  }
  return 0;
}