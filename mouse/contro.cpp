#include <fstream>
#include <iostream>
using namespace std;

void mang(double* a, int n) {
  cout << "So luong phan tu mang";
  cin >> n;
  a = new double[n];
  cout << "Nhap mang a" << endl;
  for (int i = 0; i < n; i++) {
    cin >> *(a + i);
  }
}
void xuat(double* a, int n) {
  for (int i = 0; i < n; i++) {
    cout << *(a + i) << " ";
  }
}
void sapxep(double* a, int n) {
  for (int i = 0; i < n; i++) {
    for (int j = i + 1; j < n; j++) {
      if (*(a + i) > *(a + j)) {
        double tam = *(a + i);
        *(a + i) = *(a + j);
        *(a + j) = tam;
      }
    }
  }
}
double chan(double* a, int n) {
  double tong = 0;
  for (int i = 0; i < n; i += 2) {
    tong += *(a + i);
  }
  return tong;
}
void infile(double* a, int n) {
  ofstream mang("mang.txt");
  if (!mang) {
    cout << "Khong mo duoc tep de ghi " << endl;

    return;
  }
  mang << n << endl;
  for (int i = 0; i < n; i++) {
    mang << *(a + i) << " ";
  }
  mang << endl;
  mang << "end";
  mang.close();
}
void so1st2nd(double* a, int n) {
  if (n < 2) {
    cout << "Mang phai co it nhat 2 phan tu" << endl;
    return;
  }
  double st1, nd2;
  if (*a > *(a + 1)) {
    st1 = *a;
    nd2 = *(a + 1);
  } else {
    st1 = *(a + 1);
    nd2 = *a;
  }
  for (int i = 2; i < n; i++) {
    if (*(a + i) > st1) {
      nd2 = st1;
      st1 = *(a + i);
    } else {
      if (*(a + 1) > nd2 && *(a + i) < st1) {
        nd2 = *(a + i);
      }
    }
  }
  cout << "Phan tu lon nhat: " << st1 << endl;
  cout << "Phan tu lon thu hai: " << nd2 << endl;
}
bool soduong3lan(double* a, int n) {
  for (int i = 0; i < n - 2; i++) {
    if (*(a + i) > *(a + i + 1) && *(a + i + 1) > *(a + i + 2)) {
      return true;
    }
  }
  return false;
}
void xoaphantu(double* a, int n) {
  int dem = 0;
  for (int i = 0; i < n; i++) {
    if (*(a + i) <= 5) {
      dem++;
    }
  }
  double* b = new double[dem];
  int j = 0;
  for (int i = 0; i < n; i++) {
    if (*(a + i) <= 5) {
      *(b + j) = *(a + i);
      j++;
    }
  }
  delete[] a;
  a = b;
  n = dem;
}
int main() {
  int n;
  double* a;
  mang(a, n);
  sapxep(a, n);
  chan(a, n);
  xuat(a, n);
  infile(a, n);
  so1st2nd(a, n);
  soduong3lan(a, n);
  xoaphantu(a, n);
  return 0;
}

