#include <cmath>
#include <iostream>
using namespace std;
void nhap(double X[], int n) {
  cout << "So chieu cua vector X: ";
  cin >> n;
  cout << "cac phan tu cua X: ";
  for (int i = 0; i < n; i++) {
    cout << "a[" << i << "] = ";
    cin >> X[i];
  }
}
double chuan1(double X[], int n) {
  double tong = 0;
  for (int i = 0; i < n; i++) {
    tong += abs(X[i]);
  }
  return tong;
}
double chuan2(double X[], int n) {
  double tong2 = 0;
  for (int i = 0; i < n; i++) {
    tong2 += pow(X[i], 2);
  }
  return sqrt(tong2);
}
double max(double X[], int n) {
  double maxx = X[0];
  for (int i = 0; i < n - 1; i++) {
    if (maxx < X[i]) maxx = X[i];
  }
  return maxx;
}
int chuan0(double X[], int n) {
  double tong = 0;
  for (int i = 0; i < n; i++) {
    if (X[i] != 0) tong += 1;
  }
  return tong;
}
int main() {
  int n;
  cin >> n;
  double X[n];
  nhap(X,n);
  cout<<chuan1(X,n)<<endl;
  cout<<chuan2(X,n)<<endl;
  cout<<max(X,n)<<endl;
  cout<<chuan0(X,n)<<endl;
  return 0;
}