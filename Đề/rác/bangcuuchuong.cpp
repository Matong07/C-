#include <iostream>
using namespace std;

int main() {
  int n;

  // --- PHẦN 1: NHẬP VÀ KIỂM TRA (Sử dụng FOR thay vì DO-WHILE) ---
  // Cấu trúc for(;;) tạo ra một vòng lặp vô tận
  for (;;) {
    cout << "Nhap so nguyen duong n (0 < n < 10): ";
    cin >> n;

    // Kiểm tra điều kiện đề bài: 0 < n < 10
    if (n > 0 && n < 10) {
      break;  // Nếu đúng thì THOÁT khỏi vòng lặp nhập
    }

    // Nếu không break, vòng lặp sẽ chạy lại và báo lỗi
    cout << "Yeu cau nhap lai! ";
  }

  cout << "\n=== KET QUA ===\n" << endl;

  // --- PHẦN 2: XỬ LÝ IN BẢNG CỬU CHƯƠNG (Sử dụng lồng nhau) ---
  for (int i = 1; i <= 9; i++) {
    // Nếu i bằng n thì bỏ qua vòng lặp này ngay lập tức
    if (i == n) {
      continue;
    }

    // Vòng lặp con in các phép tính
    for (int j = 1; j <= 10; j++) {
      cout << i << " x " << j << " = " << i * j << endl;
    }

    cout << endl;  // Xuống dòng giữa các bảng
  }

  return 0;
}