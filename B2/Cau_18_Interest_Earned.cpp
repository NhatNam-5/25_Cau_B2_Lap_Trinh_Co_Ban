#include <iostream>
#include <iomanip>
#include <cmath>
using namespace std;
int main() {
    double principal, annualRate; int times;
    cout << "Nhap tien goc: $"; cin >> principal;
    cout << "Nhap lai suat nam (%, vi du 4.25): "; cin >> annualRate;
    cout << "So lan tinh lai trong nam: "; cin >> times;
    if (principal < 0 || annualRate < 0 || times <= 0) { cout << "Du lieu khong hop le.\n"; return 1; }
    double rate = annualRate / 100.0;
    double amount = principal * pow(1.0 + rate / times, times);
    cout << fixed << setprecision(2) << "Interest Rate: " << annualRate << "%\nTimes Compounded: " << times << "\nPrincipal: $" << principal << "\nInterest: $" << amount - principal << "\nAmount in Savings: $" << amount << '\n';
    return 0;
}