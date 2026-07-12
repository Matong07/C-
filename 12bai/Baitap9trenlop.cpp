#include <iostream>
using namespace std;
int main() {
  char ch;
  cin >> ch;
  cout << "MA ASCII la: " << (int)ch << endl;
  if (ch >= 'a' && ch <= 'z') {
    ch=ch-32;
    cout << ch  << endl;
  } else {
    if (ch >= 'A' && ch <= 'Z') {
      ch = ch +32;
      cout << ch  << endl;
    } else {
      cout<<"ERROR"<<endl;
    }
  }
  return 0;
}