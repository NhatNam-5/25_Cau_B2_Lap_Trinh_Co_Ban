#include <iostream>
#include <cmath>
using namespace std;
int main() {
    const double PI = 3.141592653589793, AREA_PER_SLICE = 14.125;
    int guests; double diameter;
    cout << "Nhap so nguoi tham du: "; cin >> guests;
    cout << "Nhap duong kinh pizza (inches): "; cin >> diameter;
    if (guests <= 0 || diameter <= 0) { cout << "Du lieu khong hop le.\n"; return 1; }
    double radius = diameter / 2.0;
    double slicesPerPizza = PI * radius * radius / AREA_PER_SLICE;
    int pizzas = static_cast<int>(ceil(guests * 4.0 / slicesPerPizza));
    cout << "So pizza can mua: " << pizzas << '\n';
    return 0;
}