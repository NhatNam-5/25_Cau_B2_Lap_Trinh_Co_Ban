#include <iostream>
#include <iomanip>
#include <cmath>
using namespace std;
int main() {
    double loan, annualRate; int payments;
    cout << "Nhap so tien vay: $"; cin >> loan;
    cout << "Nhap lai suat nam (%): "; cin >> annualRate;
    cout << "Nhap tong so lan thanh toan: "; cin >> payments;
    if (loan < 0 || annualRate < 0 || payments <= 0) { cout << "Du lieu khong hop le.\n"; return 1; }
    double rate = annualRate / 100.0 / 12.0;
    double monthly = (rate == 0.0) ? loan / payments : (rate * pow(1.0 + rate, payments) / (pow(1.0 + rate, payments) - 1.0)) * loan;
    double paid = monthly * payments;
    cout << fixed << setprecision(2) << "Loan Amount: $" << loan << "\nMonthly Interest Rate: " << rate * 100.0 << "%\nNumber of Payments: " << payments << "\nMonthly Payment: $" << monthly << "\nAmount Paid Back: $" << paid << "\nInterest Paid: $" << paid - loan << '\n';
    return 0;
}