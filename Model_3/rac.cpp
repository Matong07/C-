#include <bits\stdc++.h>

using namespace std;

double s_tg(double a, double b, double c) {
  double s = -1;
  if (a + b > c && a + c > b && b + c > a) {
    double p = (a + b + c) / 2;
    s = sqrt(p * (p - a) * (p - c) * (p - b));
  } else {
    s = -1;
  }
  return s;
}

double F(double a, double b, double c, double k) {
  double s = 2020;
  if (k < 0) return s;
  double Q = s_tg(a, b, c);
  if (Q != -1) {
    if (Q == 1)
      s = s + k;
    else
      s = s + (1 / Q) * (1 - pow(1 / Q, k)) / (1 - 1 / Q);
  }
  return s;
}