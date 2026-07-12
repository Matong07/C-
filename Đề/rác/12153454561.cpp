#include <cmath>
#include <iostream>
using namespace std;
int main() {
  int n;
  double S, x;
  cout << "nhap so nguyen n: ";
  cin >> n;
  cout << "nhap so thuc x: ";
  cin >> x;
  if (n % 2 != 0) {
    cout << "S= " << 0 << endl;
  } else {
    S = 2016 * x;
    for (int i = 2; i <= n; i++) {
        S+=pow(x,i)/pow(3,(i-1));
        cout<<"S= "<<S;
    }
  }
return 0;
}