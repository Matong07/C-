#include <iostream>
using namespace std;
int main() {
  double  s1, s2, s3;  // s1 là số dư đầu tháng;s2 là tổng số tiền rút;s3 là tống số
                   // tiền đã gửi tỏng tháng;
  cout << "Nhap so du dau thang: ";
  cin >> s1;
  cout << "Nhap tong so tien da rut";
  cin >> s2;
  cout << "Nhap tong so tien da gui trong thang:";
  cin >> s3;
  double sd = (s1 - s2) + s3 - (s2 + s3) * 0.01;
  cout << "So du dau thang:" << s1 << endl;
  cout << "Phi giao dich trong thang:" << double ((s2 + s3) * 0.01)<<endl;
  cout << "Su du:"<<sd;
  return 0;
}