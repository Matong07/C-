#include <iostream>
using namespace std;

int main() {
  int day, month, year;
  char sep1, sep2;

  cout << "Nhap ngay thang nam (dd/mm/yyyy): ";
  cin >> day >> sep1 >> month >> sep2 >> year;

  int yesterday_day = day;
  int yesterday_month = month;
  int yesterday_year = year;

  int tomorrow_day = day;
  int tomorrow_month = month;
  int tomorrow_year = year;

  // ====================== TÍNH NGÀY LIỀN TRƯỚC ======================
  if (yesterday_day == 1) {
    yesterday_month--;
    if (yesterday_month == 0) {
      yesterday_month = 12;
      yesterday_year--;
    }

    // Xác định số ngày của tháng trước
    if (yesterday_month == 4 || yesterday_month == 6 || yesterday_month == 9 ||
        yesterday_month == 11) {
      yesterday_day = 30;
    } else if (yesterday_month == 2) {
      // Kiểm tra năm nhuận
      if (yesterday_year % 400 == 0 ||
          (yesterday_year % 4 == 0 && yesterday_year % 100 != 0)) {
        yesterday_day = 29;
      } else {
        yesterday_day = 28;
      }
    } else {
      yesterday_day = 31;
    }
  } else {
    yesterday_day--;
  }

  // ====================== TÍNH NGÀY LIỀN SAU ======================
  // Xác định số ngày tối đa của tháng hiện tại
  int maxDays;
  if (month == 4 || month == 6 || month == 9 || month == 11) {
    maxDays = 30;
  } else if (month == 2) {
    if (year % 400 == 0 || (year % 4 == 0 && year % 100 != 0)) {
      maxDays = 29;
    } else {
      maxDays = 28;
    }
  } else {
    maxDays = 31;
  }

  if (tomorrow_day == maxDays) {
    tomorrow_day = 1;
    tomorrow_month++;
    if (tomorrow_month == 13) {
      tomorrow_month = 1;
      tomorrow_year++;
    }
  } else {
    tomorrow_day++;
  }

  // ====================== IN KẾT QUẢ ======================
  // Ngày liền trước
  if (yesterday_day < 10) cout << "0";
  cout << yesterday_day << "/";
  if (yesterday_month < 10) cout << "0";
  cout << yesterday_month << "/";
  cout << yesterday_year << endl;

  // Ngày hiện tại
  if (day < 10) cout << "0";
  cout << day << "/";
  if (month < 10) cout << "0";
  cout << month << "/";
  cout << year << endl;

  // Ngày liền sau
  if (tomorrow_day < 10) cout << "0";
  cout << tomorrow_day << "/";
  if (tomorrow_month < 10) cout << "0";
  cout << tomorrow_month << "/";
  cout << tomorrow_year << endl;

  return 0;
}