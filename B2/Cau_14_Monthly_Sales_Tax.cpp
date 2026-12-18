#include <iostream>
#include <iomanip>
#include <string>
using namespace std;
int main() {
    string month; int year; double totalCollected;
    const double STATE_RATE = 0.04, COUNTY_RATE = 0.02;
    cout << "Month: "; cin >> month;
    cout << "Year: "; cin >> year;
    cout << "Total collected (including tax): $"; cin >> totalCollected;
    if (year <= 0 || totalCollected < 0) { cout << "Du lieu khong hop le.\n"; return 1; }
    double sales = totalCollected / (1.0 + STATE_RATE + COUNTY_RATE);
    double countyTax = sales * COUNTY_RATE, stateTax = sales * STATE_RATE;
    cout << fixed << setprecision(2) << "Month: " << month << " " << year << "\nTotal Collected: $" << totalCollected << "\nSales: $" << sales << "\nCounty Sales Tax: $" << countyTax << "\nState Sales Tax: $" << stateTax << "\nTotal Sales Tax: $" << countyTax + stateTax << '\n';
    return 0;
}