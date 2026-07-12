#include <bits/stdc++.h>
using namespace std;
int main() {
  long long a;
  cout << "nhap a";
  cin >> a;
  if (a <0) {
    cout << "Error";
  } else{
    if(a%400==0||(a%4==0&&a%100!=0)){
      cout<<"Yes";
    }else{
      cout<<"no";
    }
  }
  
  return 0;
}