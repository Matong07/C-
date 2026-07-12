#include <fstream>
#include <iostream>
using namespace std;

void taoFileMatrix() {
  ofstream file("MATRIX.txt");
  int n, m;
  int a[100][100];
  cout << "Nhap so dong n: ";
  cin >> n;
  cout << "Nhap so cot m: ";
  cin >> m;
  file << n << " " << m << endl;
  cout << "Nhap cac phan tu cua ma tran:\n";
  for (int i = 0; i < n; i++) {
    for (int j = 0; j < m; j++) {
      cin >> a[i][j];
      file << a[i][j] << " ";
    }
    file << endl;
  }
  file.close();
}
void docFileMatrix(int a[][100], int& n, int& m) {
  ifstream file("MATRIX.txt");
  if (!file) {
    cout << "Khong mo duoc file MATRIX.txt\n";
    return;
  }
  file >> n >> m;
  for (int i = 0; i < n; i++) {
    for (int j = 0; j < m; j++) {
      file >> a[i][j];
    }
  }
  file.close();
}
void xuatMaTran(int a[][100], int n, int m) {
  cout << "\nMa tran vua doc tu file la:\n";

  for (int i = 0; i < n; i++) {
    for (int j = 0; j < m; j++) {
      cout << a[i][j] << " ";
    }
    cout << endl;
  }
}
int main() {
  int a[100][100];
  int n, m;
  taoFileMatrix();
  docFileMatrix(a, n, m);
  xuatMaTran(a, n, m);
  return 0;
}