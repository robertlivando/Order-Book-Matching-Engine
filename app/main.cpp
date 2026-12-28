#include <iostream>
#include <obme/types.hpp>

using namespace std;

int main() {

    Order limitBuyOrder{1, Side::Buy, 100, 1};

    cout << "ID: " << limitBuyOrder.id << "\n";
    if (limitBuyOrder.side == Side::Buy)
        cout << "Side: Buy\n";
    else
        cout << "Side: Sell\n";
    cout << "Price: " << limitBuyOrder.price << "\n";
    cout << "Quantity: " << limitBuyOrder.quantity << "\n";

    Order limitSellOrder{2, Side::Sell, 100, 1};

    cout << "ID: " << limitSellOrder.id << "\n";
    if (limitSellOrder.side == Side::Buy)
        cout << "Side: Buy\n";
    else
        cout << "Side: Sell\n";
    cout << "Price: " << limitSellOrder.price << "\n";
    cout << "Quantity: " << limitSellOrder.quantity << "\n";

    return 0;
}
