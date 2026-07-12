#include <iostream>
using namespace std;
int main() {
  int a, b, c, d;  // khai báo các biến
  cout << "Nhap 4 so nguyen: ";
  cin >> a >> b >> c >> d;  // sử dụng cin đề nhập dữ liệu từ bàn phím
  cout << d << " " << b << " " << c << " " << a << endl;
  cout << (double)(a + b + c + d) / 4;  // sử dụng double để kq ra số thực
  return 0;
}