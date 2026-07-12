#include <cmath>
#include <iomanip>  // Thư viện để định dạng số thập phân
#include <iostream>

using namespace std;

int main() {
  int n;
  double x, S = 0;  // Khởi tạo S = 0 để cộng dồn
  cout << "Nhap x: ";
  cin >> x;
  cout << "Nhap n gioi han: ";
  cin >> n;

  if (n % 2 != 0) {
    cout << "S = 0" << endl;
  } else {
    for (int i = 2; i <= n; i++) {
      S += 2016 * x + pow(x, i) / pow(3, i - 1);
    }
    cout << "Ket qua S = " << fixed << setprecision(4) << S << endl;
  }
  return 0;
}