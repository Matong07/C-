#include <iostream>
using namespace std;

bool kiemtrasonguyento(int k) {
  if (k < 2) {
    return false;
  }
  if (k == 2) {
    return true;
  }
  if (k % 2 == 0) {
    return false;
  }
  for (int i = 3; i * i <= k; i += 2) {
    if (k % i == 0) {
      return false;
    }
  }
  return true;
}
// Không cần phải check phức tạp như trên mà vẫn chạy nhanh
// Ưu điểm chỉ check được từng số nếu muốn check từng số trong mảng thì sẽ bị
// tle ngay và độ phức tạp ở đây là O(log(n))
bool check(int n) {
  if (n < 2) return false;
  for (int i = 2; i * i <= n; i++)
    if (n % i == 0) return false;
  return true;
}

// Hàm sàng nguyên tố với độ phức tạp là O(Nlog(n))
// Ưu điểm check được nhiều số nguyên tố rất nhanh và không cần phải chạy mỗi
// lần check là chạy vòng for như trên;

int const n_sang = 1e6 + 1;
int* sang_ngto = new int[n_sang];

void sang() {
  for (int i = 0; i <= n_sang; i++)
    sang_ngto[i] = 1;  // Ban đầu chho tất cả các số là số nguyên tố sau đó đi
                       // chừng minh nó sai.
  sang_ngto[0] = sang_ngto[1] =
      0;  // Trường hợp cơ bản số 0 và 1 không phải số nguyên tố.
  for (int i = 2; i * i <= n_sang; i++) {
    if (sang_ngto[i]) {
      for (int j = i * i; j <= n_sang; j += i) {
        sang_ngto[j] = 0;
      }
    }
  }
}

int main() {
  int n, dem = 0;
  int S = 0;
  cout << "Nhap so nguyen n: ";
  cin >> n;
  for (int i = 1; i <= n; i++) {
    if (kiemtrasonguyento(i)) {
      dem++;
    }
    S = S + i;
  }
  cout << "Tong day so: " << S << endl;
  cout << "Co " << dem << " so nguyen to trong day so" << endl;

  // Test ham sang nguyen to
  sang();
  for (int i = 0; i <= 100; i++) {
    cout << i << " : ";
    if (sang_ngto[i])
      cout << "true";
    else
      cout << "false";
    cout << endl;
  }

  return 0;
}
