#include <iostream>
#include <string>
using namespace std;

struct con_nguoi {
  con_nguoi(string ht, int t, float v1, float cc) {
    ho_ten = ht;
    tuoi = t;
    vong_mot = v1;
    chieu_cao = cc;
  }
  string ho_ten;
  int tuoi;
  float vong_mot;
  float chieu_cao;
};
int main() {
  con_nguoi hoi_phu_nu[5] = {

      con_nguoi("thao", 22, 95, 1.65), con_nguoi("lan", 29, 85, 1.6),
      con_nguoi("huong", 18, 90, 1.70), con_nguoi("nhung", 16, 90, 1.70),
      con_nguoi("tuyet", 30, 90, 1.70)};
  con_nguoi* bo_nhi = nullptr;
  for (bo_nhi = hoi_phu_nu; bo_nhi < hoi_phu_nu < 5; bo_nhi++) {
    cout << (*bo_nhi).ho_ten << endl;
  }
  return 0;
}