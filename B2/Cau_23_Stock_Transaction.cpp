#include <iostream>
#include <iomanip>
using namespace std;
int main() {
    const int SHARES = 1000;
    const double BUY_PRICE = 45.50, SELL_PRICE = 56.90, COMMISSION_RATE = 0.02;
    double buyAmount = SHARES * BUY_PRICE;
    double buyCommission = buyAmount * COMMISSION_RATE;
    double sellAmount = SHARES * SELL_PRICE;
    double sellCommission = sellAmount * COMMISSION_RATE;
    double profit = sellAmount - sellCommission - buyAmount - buyCommission;
    cout << fixed << setprecision(2);
    cout << "Tien mua co phieu: $" << buyAmount << "\nHoa hong khi mua: $" << buyCommission << "\nTien ban co phieu: $" << sellAmount << "\nHoa hong khi ban: $" << sellCommission << "\nLoi nhuan sau hoa hong: $" << profit << '\n';
    return 0;
}