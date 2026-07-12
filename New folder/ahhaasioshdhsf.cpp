#include <iostream>
#include<iomanip>
using namespace std;

void Nhap(int x){
	cout<<"Nhap bien x: ";
	cin>>x;
}
void xuat(int x){
	cout<<x<<endl;
}


int main() {
	int n;
	cout<<&n<<endl;
	Nhap(n);
	cout<<&n<<endl;
	xuat(n);
  return 0;
}
