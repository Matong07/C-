#include <iostream>
using namespace std;

bool kiemtrasonguyento(int k) {
  if (k == 2) {
    return true;
  }
  if (k < 2) {
    return false;
  }
  if (k % 2 == 0) {
    return false;
  }
  for (int i = 3; i * i <= k; i += 2) {
    if (k % i == 0) {
      return false;
    }
  }
  return true;
}
int main() {
  int S = 0, n, dem = 0;
  cin >> n;
  for (int i = 1; i <= n; i++) {
    if (kiemtrasonguyento(i)) {
      dem++;
    }
    S += i;
  }
  cout << dem << endl << S;
  return 0;
}