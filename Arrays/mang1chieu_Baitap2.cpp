#include <cmath>
#include <iomanip>
#include <iostream>
using namespace std;

void nhapSoHocSinh(int& n) {
  do {
    cout << "Nhap so hoc sinh tham gia kiem tra chat luong giua ky (1-199): ";
    cin >> n;
    if (n <= 0 || n >= 200) {
      cout << "Nhap lai n (1 <= n < 200).\n";
    }
  } while (n <= 0 || n >= 200);
}

void nhapDiem(float a[], int n, const char* tenMon) {
  for (int i = 0; i < n; i++) {
    do {
      cout << "Nhap diem " << tenMon << " cua hoc sinh " << i + 1
           << " (0-10): ";
      cin >> a[i];
      if (a[i] < 0 || a[i] > 10) {
        cout << "Diem phai tu 0 den 10. Nhap lai.\n";
      }
    } while (a[i] < 0 || a[i] > 10);
  }
}

void hienThiBangDiem(float toan[], float van[], float ngoaiNgu[], int n) {
  cout << left << setw(6) << "STT" << setw(10) << "Toan" << setw(10) << "Van"
       << setw(12) << "NgoaiNgu" << setw(12) << "DiemTB" << "\n";
  for (int i = 0; i < n; i++) {
    float dtb = (toan[i] + van[i] + ngoaiNgu[i]) / 3.0f;
    cout << left << setw(6) << i + 1 << setw(10) << fixed << setprecision(2)
         << toan[i] << setw(10) << van[i] << setw(12) << ngoaiNgu[i] << setw(12)
         << dtb << "\n";
  }
}

int main() {
  int n;
  float toan[200], van[200], ngoaiNgu[200];

  nhapSoHocSinh(n);
  nhapDiem(toan, n, "Toan");
  nhapDiem(van, n, "Van");
  nhapDiem(ngoaiNgu, n, "Ngoai ngu");

  cout << "\nBang diem cua cac hoc sinh:\n";
  hienThiBangDiem(toan, van, ngoaiNgu, n);

  float maxDiemTB = -1.0f;
  float tongToan = 0.0f, tongVan = 0.0f, tongNgoaiNgu = 0.0f, tongDiemTB = 0.0f;
  for (int i = 0; i < n; i++) {
    float dtb = (toan[i] + van[i] + ngoaiNgu[i]) / 3.0f;
    if (dtb > maxDiemTB) {
      maxDiemTB = dtb;
    }
    tongToan += toan[i];
    tongVan += van[i];
    tongNgoaiNgu += ngoaiNgu[i];
    tongDiemTB += dtb;
  }

  cout << "\nCac hoc sinh co diem trung binh cao nhat (" << fixed
       << setprecision(2) << maxDiemTB << "):\n";
  for (int i = 0; i < n; i++) {
    float dtb = (toan[i] + van[i] + ngoaiNgu[i]) / 3.0f;
    if (fabs(dtb - maxDiemTB) < 1e-4f) {
      cout << "  - Hoc sinh " << i + 1 << "\n";
    }
  }

  float diemTBChungCacMon = (tongToan + tongVan + tongNgoaiNgu) / (3.0f * n);
  float diemTBChungCuaHocSinh = tongDiemTB / n;

  cout << "\nDiem trung binh chung cua cac mon: " << fixed << setprecision(2)
       << diemTBChungCacMon << "\n";
  cout << "Diem trung binh chung cua diem trung binh hoc sinh: " << fixed
       << setprecision(2) << diemTBChungCuaHocSinh << "\n";

  return 0;
}