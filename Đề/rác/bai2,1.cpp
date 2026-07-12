#include <iostream>
using namespace std;
int main() {
  double n;
  cout << "So tien phai tra cua khach hang: ";
  cin >> n;
  if (n>=200&&n<300) {
    cout<<"So tien phai tra: "<<n*(1-2/10);

  }else{
    if (n>=300){
      cout<<"So tien phai: "<<n*(1-3/10);
    }else{
      cout<<"So tien phai tra: "<<n;
    }
  }
  return 0;
}