#include<iostream>
#include<iomanip>
using namespace std;
int main (){
	unsigned int C;
	double F;
	cout<<"nhiet do theo do C:";
	cin>>C;
	F=(C*(float)9/5)+32;
	cout<<"nhiet do theo do F:"<<fixed<<setprecision(2)<<F;
	return 0;
}