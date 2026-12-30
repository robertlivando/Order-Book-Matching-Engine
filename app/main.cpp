#include <iostream>
#include <obme/types.hpp>

int main() {

    Order limitBuyOrder{1, Side::Buy, 100, 1};

    std::cout << "ID: " << limitBuyOrder.id << "\n";
    if (limitBuyOrder.side == Side::Buy)
        std::cout << "Side: Buy\n";
    else
        std::cout << "Side: Sell\n";
    std::cout << "Price: " << limitBuyOrder.price << "\n";
    std::cout << "Quantity: " << limitBuyOrder.quantity << "\n";

    Order limitSellOrder{2, Side::Sell, 100, 1};

    std::cout << "ID: " << limitSellOrder.id << "\n";
    if (limitSellOrder.side == Side::Buy)
        std::cout << "Side: Buy\n";
    else
        std::cout << "Side: Sell\n";
    std::cout << "Price: " << limitSellOrder.price << "\n";
    std::cout << "Quantity: " << limitSellOrder.quantity << "\n";

    return 0;
}
