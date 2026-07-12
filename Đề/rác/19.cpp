#include <bits/stdc++.h>
using namespace std;
int main() {
  char c;
  cin >> c;
  if (c >= 'a' && c <= 'z' || c >= 'A' && c <= 'Z') {
    cout << "Yes";
  } else {
    cout << "no";
  }
  return 0;
}