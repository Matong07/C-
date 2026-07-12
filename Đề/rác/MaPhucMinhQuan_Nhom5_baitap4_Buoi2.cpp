#include <iostream>
using namespace std;

int main() {
  // Khai báo biến
  long long a;
  double t;  // Sử dụng double để chứa được số thập phân (ví dụ 1.5)

  // Nhập dữ liệu
  cout << "Nhap so luong a: ";
  cin >> a;

  // Logic tính toán
  if (a <= 100) {
    // Mức 1: Từ 0 đến 100
    t = a * 1.5;
  } else if (a <= 200) {
    // Mức 2: Từ 101 đến 200 (Vì > 100 đã được lọc ở trên)
    t = a * 2.0;
  } else if (a <= 300) {
    // Mức 3: Từ 201 đến 300
    t = a * 2.5;
  } else {
    // Mức 4: Lớn hơn 300
    t = a * 3.0;
  }

  // Xuất kết quả
  // Lưu ý: t là số thực, khi in ra có thể cần xử lý hiển thị nếu muốn giữ .000
  cout << "Thanh tien: " << t << ".000 VND" << endl;

  return 0;
