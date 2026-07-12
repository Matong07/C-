#include <cmath>
#include <iostream>
using namespace std;
void nhapn(int& n) {
  cout << "Nhap so phan tu trong mang: ";
  cin >> n;
}
void mang(int n, int*& a) {
  a = new int[n];
  cout << "Nhap cac phan tu nguyen cho mang a: ";
  for (int i = 0; i < n; i++) {
    cout << "phan tu: " << i + 1 << " : ";
    cin >> a[i];
    cout << endl;
  }
}
void chan(int n, int* a) {
  int dem = 0;
  for (int i = 0; i < n; i++) {
    if (a[i] % 2 == 0) {
      dem++;
    }
  }
  if (dem > 0) {
    cout << "cac phan tu chan trong mang: ";
    for (int i = 0; i < n; i++) {
      cout << a[i] << " ";
    }
  } else {
    cout << "khong co phan tu chan trong mang";
  }
}

void nhapx(int& x, int n, int* a) {
  cout << "Nhap x: ";
  cin >> x;
  for (int i = 0; i < n; i++) {
    if (a[i] > 0) {
      if (x % a[i] == 0) {
        cout << "Phan tu: " << a[i] << " la uoc cua x" << endl;
      }
    }
  }
}
int min(int n, int* a) {
  int Min = 0;
  for (int i = 0; i < n - 1; i++) {
    for (int j = 1; j < n; j++)
      if (a[i] > a[j]) {
        Min = a[j];
      }
  }
  return Min;
}
bool ktra(int n, int* a) {
  int check = min(n, a);
  if (check <= 1) return false;
  if (check == 2) return true;
  if (check % 2 == 0) return false;
  int can = sqrt(check);
  for (int i = 3; i <= can; i += 2) {
    if (check % i == 0) {
      return false;
    }
  }
  return true;
}
int main() {
  int n, x;
  int* a = nullptr;
  nhapn(n);
  mang(n, a);
  nhapx(x, n, a);
  if (ktra(n, a) == true) {
    cout << "Phan tu nho nhat trong ham la so nguyen to!";
  } else {
    cout << "Phan tu be nhat trong ham k phai so nguyen to!";
  }
}