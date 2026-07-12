#include <iomanip>
#include <iostream>
#include <string>
using namespace std;

#define MAX_HS 200

void nhapSoHocSinh(int& n) {
  do {
    cout << "Nhap so hoc sinh tham gia kiem tra (0 < n < 200): ";
    cin >> n;
  } while (n <= 0 || n >= MAX_HS);
}

void nhapDiemMon(double a[], int n, string tenMon) {
  cout << "\nNhap diem mon " << tenMon << ":\n";
  for (int i = 0; i < n; i++) {
    do {
      cout << "Hoc sinh thu " << i + 1 << ": ";
      cin >> a[i];
    } while (a[i] < 0 || a[i] > 10);
  }
}

double tinhTrungBinh(double toan, double van, double ngoaiNgu) {
  return (toan + van + ngoaiNgu) / 3;
}

void hienThiDanhSach(double toan[], double van[], double ngoaiNgu[], int n) {
  cout << "\nBang diem kiem tra:\n";
  cout << left << setw(10) << "Hoc sinh" << setw(10) << "Toan" << setw(10)
       << "Van" << setw(12) << "Ngoai ngu" << setw(12) << "Trung binh"
       << endl;

  cout << fixed << setprecision(2);
  for (int i = 0; i < n; i++) {
    cout << left << setw(10) << i + 1 << setw(10) << toan[i] << setw(10)
         << van[i] << setw(12) << ngoaiNgu[i] << setw(12)
         << tinhTrungBinh(toan[i], van[i], ngoaiNgu[i]) << endl;
  }
}

void inHocSinhTrungBinhCaoNhat(double toan[], double van[], double ngoaiNgu[],
                               int n) {
  double maxTB = tinhTrungBinh(toan[0], van[0], ngoaiNgu[0]);

  for (int i = 1; i < n; i++) {
    double tb = tinhTrungBinh(toan[i], van[i], ngoaiNgu[i]);
    if (tb > maxTB) {
      maxTB = tb;
    }
  }

  cout << "\nHoc sinh co diem trung binh cao nhat (" << fixed
       << setprecision(2) << maxTB << "): ";
  for (int i = 0; i < n; i++) {
    if (tinhTrungBinh(toan[i], van[i], ngoaiNgu[i]) == maxTB) {
      cout << i + 1 << " ";
    }
  }
  cout << endl;
}

double tinhTrungBinhMon(double a[], int n) {
  double tong = 0;

  for (int i = 0; i < n; i++) {
    tong += a[i];
  }

  return tong / n;
}

void inTrungBinhChung(double toan[], double van[], double ngoaiNgu[], int n) {
  double tbToan = tinhTrungBinhMon(toan, n);
  double tbVan = tinhTrungBinhMon(van, n);
  double tbNgoaiNgu = tinhTrungBinhMon(ngoaiNgu, n);
  double tongTrungBinhHocSinh = 0;

  cout << "\nDiem trung binh chung cua tung mon:\n";
  cout << fixed << setprecision(2);
  cout << "Toan: " << tbToan << endl;
  cout << "Van: " << tbVan << endl;
  cout << "Ngoai ngu: " << tbNgoaiNgu << endl;

  for (int i = 0; i < n; i++) {
    tongTrungBinhHocSinh += tinhTrungBinh(toan[i], van[i], ngoaiNgu[i]);
  }

  cout << "\nDiem trung binh chung cua cac mon kiem tra: "
       << (tbToan + tbVan + tbNgoaiNgu) / 3 << endl;
  cout << "Diem trung binh chung cua diem trung binh tat ca hoc sinh: "
       << tongTrungBinhHocSinh / n << endl;
}

int main() {
  int n;
  double toan[MAX_HS], van[MAX_HS], ngoaiNgu[MAX_HS];

  nhapSoHocSinh(n);
  nhapDiemMon(toan, n, "Toan");
  nhapDiemMon(van, n, "Van");
  nhapDiemMon(ngoaiNgu, n, "Ngoai ngu");

  hienThiDanhSach(toan, van, ngoaiNgu, n);
  inHocSinhTrungBinhCaoNhat(toan, van, ngoaiNgu, n);
  inTrungBinhChung(toan, van, ngoaiNgu, n);

  return 0;
}
