#include <iostream>
using namespace std;
int main() {
  int n;
  cout << "Nhap so phan tu cua mang: ";
  cin >> n;
  int a[n];
  cout << "Nhap phan tu cua mang ";
  for (int i = 0; i < n; i++) {
    cin >> a[i];
  }
  double tam;
  for (int i = 0; i < n - 1; i++) {
    for (int j = i + 1; j < n; j++) {
      if (a[i] < a[j]) {
        tam = a[i];
        a[i] = a[j];
        a[j] = tam;
      }
    }
  }
  for (int i = 1; i < n - 2; i++) {
    for (int j = i + 1; j < n - 1; j++) {
      if (a[i] > a[j]) {
        tam = a[i];
        a[i]=a[j];
        a[j]=tam;
      }
    }
  }
  for(int i = 0 ; i<n; i++){
    cout<<a[i]<<" ";
  }
}