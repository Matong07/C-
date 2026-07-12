#include <iostream>
using namespace std;
// a = 60
int main() {
  int a;
  int tiendien = 0;
  if (a > 0 && a <= 50) {
    tiendien = a * 1678;
  } else {
    if (a > 50 && a <= 100) {
      tiendien = 50 * 1678;
    }
  }

  return 0;
}