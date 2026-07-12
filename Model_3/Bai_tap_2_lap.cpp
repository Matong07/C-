#include <iomanip>
#include <iostream>
using namespace std;
int main() {
  int n;
  for (int i = 0; i <= 99; i++) {
    cout << setw(3) << i;
    if (i%10==9){
        cout<<endl;
    }
  }
  return 0 ; 
}