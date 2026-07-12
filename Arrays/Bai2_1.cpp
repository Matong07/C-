#include <fstream>
#include <iostream>
#include <string>

using namespace std;

void nhap(int& n, double*& a) {
  cout << "Nhap so luong phan tu trong mang: ";
  cin >> n;

  a = new double[n];

  cout << "Nhap cac phan tu trong mang a: " << endl;
  for (int i = 0; i < n; i++) {
    cout << "Phan tu thu: " << i + 1 << " ";
    cin >> a[i];
  }
}
void xuat(int n, double* a, string filename) {
  cout << "\nMang vua nhap la: ";
  for (int i = 0; i < n; i++) {
    cout << a[i] << " ";
  }
  cout << endl;
  ofstream outfile(filename.c_str());
  if (!outfile) {
    cout << "Khong mo duoc file de ghi mang ban dau!" << endl;
    return;
  }

  for (int i = 0; i < n; i++) {
    outfile << a[i] << " ";
  }
  outfile.close();
  cout << "Da ghi mang ban dau vao file " << filename << " thanh cong!" << endl;
}

void sapxep(int n, double* a, string filename) {
  double tam = 0;
  for (int i = 0; i < n - 1; i++) {
    for (int j = i + 1; j < n; j++) {
      if (a[i] > a[j]) {
        tam = a[i];
        a[i] = a[j];
        a[j] = tam;
      }
    }
  }

  ofstream outfile(filename.c_str());
  if (!outfile) {
    cout << "Khong mo duoc file de ghi mang sap xep!" << endl;
    return;
  }

  for (int i = 0; i < n; i++) {
    outfile << a[i] << " ";
  }
  outfile.close();
  cout << "Da sap xep va ghi file " << filename << " thanh cong!" << endl;
}
int main() {
  int n;
  double* a = nullptr;  // Khởi tạo con trỏ an toàn bằng nullptr

  nhap(n, a);
  xuat(n, a, "ABC2105.txt");
  cout << "-------------------------------------------\n";

  sapxep(n, a, "ABC2105_sapxep.txt");
  cout << "-------------------------------------------\n";
  if (a != nullptr) {
    delete[] a;
    a = nullptr;
  }

  return 0;
}