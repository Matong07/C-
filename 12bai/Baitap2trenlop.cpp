#include <cmath>
#include <iostream>
using namespace std;
int main() {
  double x, y;
  int n;
  cout << "Nhap gia tri cho x va y so nguyen n : ";
  cin >> x >> y>>n;
  double T = sqrt(pow(x, 5) + exp(log(abs(y)+1)))+(1+sin(x))/(cos(n*x)+sqrt(2+abs(n)));
  double S = abs(x-sqrt(17))*(y+log10(abs(x)+25))+y;
  cout<<"T= "<<T<<endl;
  cout<<"S= "<<S;
  return 0;
}