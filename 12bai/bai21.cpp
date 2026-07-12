#include <iostream>
using namespace std;
int main() {
  double n;
  double A;
  cout << "Nhap so tien khach phai tra: ";
  cin >> n;
  if (n <= 200 && n > 300) {
    A = n * 8 / 10;
    cout << "So tien sau khi ap dung khuyen mai: " << A << endl;
  } else {
    if (n >= 300) {
      A = n * 7 / 10;
      cout << "So tien sau khi giam gia: " << A << endl;
    } else {
      cout << "So tien khach phai tra: " << n << endl;
    }
  }
  return 0;
}