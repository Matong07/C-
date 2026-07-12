#include <iostream>
using namespace std;
int main() {
  int n;
  double k, r;
  cout << "SO QUYEN VO KHACH HANG MUA: ";
  cin >> n;
  cout << "Gia cua moi quyen vo";
  cin >> k;
  cout << "Giam gia: ";
  cin >> r;
  double tong = n * k *(1- r / 100);
  cout << "Tong tien khach hang phai tra: " << tong << endl;
  return 0;
}