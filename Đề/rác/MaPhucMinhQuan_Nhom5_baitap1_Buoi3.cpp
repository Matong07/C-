#include <iostream>
using namespace std;

int main() {
  int n;
  do {
    cout << "Nhap so nguyen duong n : ";
    cin >> n;

    if (n <= 0 || n >= 10) {
      cout << "So n khong thoa man! " << endl;
    }
  } while (n <= 0 || n >= 10);
  cout << "\nKET QUA\n" << endl;
  for (int i = 1; i <= 9; i++) {
    if (i == n) {
      continue;
    }
    for (int j = 1; j <= 10; j++) {
      cout << i << " x " << j << " = " << i * j << endl;
    }
    cout << endl;
  }

  return 0;
}
