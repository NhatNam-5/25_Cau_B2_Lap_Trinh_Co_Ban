#include <iostream>
#include <iomanip>
using namespace std;
int main() {
    double celsius;
    cout << "Nhap nhiet do Celsius: "; cin >> celsius;
    double fahrenheit = 9.0 / 5.0 * celsius + 32.0;
    cout << fixed << setprecision(1) << "Nhiet do Fahrenheit: " << fahrenheit << '\n';
    return 0;
}