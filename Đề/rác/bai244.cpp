#include <cmath>
#include <iostream>
using namespace std;

int main() {
  int n;
  int T = 0;
  cin >> n;
  for (int i = 1; i <= n; i++) {
    T += i;
  }
  cout << T << endl;
  return 0;
}