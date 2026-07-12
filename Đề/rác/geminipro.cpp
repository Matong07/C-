#include <iostream>
using namespace std;

int main() {
  int d, m, y;
  char slash1, slash2;  // Biến để lưu hai dấu gạch chéo '/'

  cout << "Nhap ngay thang nam: ";
  // Doc theo thu tu: so / so / so
  cin >> d >> slash1 >> m >> slash2 >> y;

  // --- BUOC 1: XAC DINH SO NGAY TRONG THANG HIEN TAI ---
  int soNgay;
  if (m == 4 || m == 6 || m == 9 || m == 11) {
    soNgay = 30;
  } else if (m == 2) {
    if ((y % 400 == 0) || (y % 4 == 0 && y % 100 != 0)) {
      soNgay = 29;
    } else {
      soNgay = 28;
    }
  } else {
    soNgay = 31;
  }

  // --- BUOC 2: TINH NGAY LIEN TRUOC ---
  int pd, pm, py;
  if (d == 1) {
    if (m == 1) {  // 1/1 thi lui ve 31/12 nam truoc
      pd = 31;
      pm = 12;
      py = y - 1;
    } else {
      pm = m - 1;
      py = y;
      // Tim so ngay cua thang truoc do
      if (pm == 4 || pm == 6 || pm == 9 || pm == 11) {
        pd = 30;
      } else if (pm == 2) {
        if ((y % 400 == 0) || (y % 4 == 0 && y % 100 != 0))
          pd = 29;
        else
          pd = 28;
      } else {
        pd = 31;
      }
    }
  } else {
    pd = d - 1;
    pm = m;
    py = y;
  }

  // --- BUOC 3: TINH NGAY LIEN SAU ---
  int nd, nm, ny;
  if (d == soNgay) {
    if (m == 12) {  // 31/12 thi sang 1/1 nam sau
      nd = 1;
      nm = 1;
      ny = y + 1;
    } else {
      nd = 1;
      nm = m + 1;
      ny = y;
    }
  } else {
    nd = d + 1;
    nm = m;
    ny = y;
  }

  // --- BUOC 4: IN KET QUA THEO DUNG DINH DANG ---
  cout << pd << "/" << pm << "/" << py << endl;
  cout << d << "/" << m << "/" << y << endl;
  cout << nd << "/" << nm << "/" << ny << endl;

  return 0;
}