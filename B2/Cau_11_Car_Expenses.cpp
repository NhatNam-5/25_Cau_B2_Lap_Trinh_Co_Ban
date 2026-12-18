#include <iostream>
#include <iomanip>
using namespace std;
int main() {
    double loan, insurance, gas, oil, tires, maintenance;
    cout << "Tien vay hang thang: "; cin >> loan;
    cout << "Bao hiem hang thang: "; cin >> insurance;
    cout << "Xang hang thang: "; cin >> gas;
    cout << "Dau hang thang: "; cin >> oil;
    cout << "Lop hang thang: "; cin >> tires;
    cout << "Bao duong hang thang: "; cin >> maintenance;
    if (loan < 0 || insurance < 0 || gas < 0 || oil < 0 || tires < 0 || maintenance < 0) { cout << "Chi phi khong hop le.\n"; return 1; }
    double monthly = loan + insurance + gas + oil + tires + maintenance;
    cout << fixed << setprecision(2) << "Tong chi phi hang thang: $" << monthly << "\nTong chi phi hang nam: $" << monthly * 12 << '\n';
    return 0;
}