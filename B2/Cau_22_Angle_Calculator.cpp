#include <iostream>
#include <iomanip>
#include <cmath>
using namespace std;
int main() {
    double radians;
    cout << "Nhap goc (radians): "; cin >> radians;
    cout << fixed << setprecision(4) << "sin: " << sin(radians) << "\ncos: " << cos(radians) << "\ntan: " << tan(radians) << '\n';
    return 0;
}