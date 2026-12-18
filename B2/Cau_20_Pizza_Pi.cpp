#include <iostream>
#include <iomanip>
using namespace std;
int main() {
    const double PI = 3.141592653589793, AREA_PER_SLICE = 14.125;
    double diameter;
    cout << "Nhap duong kinh pizza (inches): "; cin >> diameter;
    if (diameter <= 0) { cout << "Duong kinh phai lon hon 0.\n"; return 1; }
    double radius = diameter / 2.0;
    double slices = PI * radius * radius / AREA_PER_SLICE;
    cout << fixed << setprecision(1) << "So mieng pizza: " << slices << '\n';
    return 0;
}