#include <iostream>
#include <cmath>
using namespace std;
struct diem {
  double x, y;
};
void nhapn(int& n) {
  cout << "Nhap so diem n: ";
  cin >> n;
}
void intoado(diem toado[], int n) {
  for (int i = 0; i < n; i++) {
    cout << "Nhap toa do diem " << i + 1 << " (x y): ";
    cin >> toado[i].x >> toado[i].y;
  }
}
double kc(diem a, diem b) {
  double dx = b.x - a.x;
  double dy = b.y - a.y;
  return sqrt(dx * dx + dy * dy);
}
int main() {
  int n;
  nhapn(n);
  if (n < 2) {
    cout << "Phai nhap it nhat 2 diem." << endl;
    return 0;
  }

  diem* toado = new diem[n];
  intoado(toado, n);

  int iMax = 0, jMax = 1;
  double maxDist = kc(toado[0], toado[1]);

  for (int i = 0; i < n - 1; i++) {
    for (int j = i + 1; j < n; j++) {
      double d = kc(toado[i], toado[j]);
      if (d > maxDist) {
        maxDist = d;
        iMax = i;
        jMax = j;
      }
    }
  }

  cout << "Hai diem xa nhat la:" << endl;
  cout << "Diem 1: (" << toado[iMax].x << ", " << toado[iMax].y << ")" << endl;
  cout << "Diem 2: (" << toado[jMax].x << ", " << toado[jMax].y << ")" << endl;
  cout << "Khoang cach giua hai diem: " << maxDist << endl;

  delete[] toado;
  return 0;
}
