#include <bits/stdc++.h>
using namespace std;
int main() {
  long long a, b;
  cin >> a >> b;
  long long r = a % b;
  long long resuft = (r == 0 ? a : a + (b - r));
  cout << resuft;
  return 0;
}