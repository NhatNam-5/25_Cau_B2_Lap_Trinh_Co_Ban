#include <iostream>
#include <iomanip>
#include <string>
using namespace std;
int main() {
    string movie;
    int adultTickets, childTickets;
    cout << "Nhap ten phim: "; getline(cin, movie);
    cout << "So ve nguoi lon: "; cin >> adultTickets;
    cout << "So ve tre em: "; cin >> childTickets;
    if (adultTickets < 0 || childTickets < 0) { cout << "So ve khong hop le.\n"; return 1; }
    double gross = adultTickets * 10.0 + childTickets * 6.0;
    cout << fixed << setprecision(2);
    cout << "Phim: " << movie << "\nDoanh thu: $" << gross << "\nRap giu lai: $" << gross * 0.20 << "\nNha phan phoi: $" << gross * 0.80 << '\n';
    return 0;
}