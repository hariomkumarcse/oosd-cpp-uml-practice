#include <iostream>
#include <string>
using namespace std;

enum class OrderStatus
{
    PLACED,
    PROCESSING,
    SHIPPED,
    DELIVERED,
    CANCELLED
};

void displayOrderStatus(OrderStatus status)
{

    switch (status)
    {
        case OrderStatus::PLACED:
            cout << "Order Placed" << endl;
            break;

        case OrderStatus::PROCESSING:
            cout << "Order Processing" << endl;
            break;

        case OrderStatus::SHIPPED:
            cout << "Order Shipped" << endl;
            break;

        case OrderStatus::DELIVERED:
            cout << "Order Delivered" << endl;
            break;

        case OrderStatus::CANCELLED:
            cout << "Order Cancelled" << endl;
            break;
    }
}

int main()
{
    int choice;

    cout << "========== Order Management ==========" << endl;

    cout << "1. Placed" << endl;
    cout << "2. Processing" << endl;
    cout << "3. Shipped" << endl;
    cout << "4. Delivered" << endl;
    cout << "5. Cancelled" << endl;

    cout << "\nEnter order status: ";
    cin >> choice;

    OrderStatus status;

    switch (choice)
    {
        case 1:
            status = OrderStatus::PLACED;
            break;

        case 2:
            status = OrderStatus::PROCESSING;
            break;

        case 3:
            status = OrderStatus::SHIPPED;
            break;

        case 4:
            status = OrderStatus::DELIVERED;
            break;

        case 5:
            status = OrderStatus::CANCELLED;
            break;

        default:
            cout << "Invalid choice!" << endl;
            return 1;
    }

    cout << "\nCurrent Order Status: ";
    displayOrderStatus(status);

    return 0;
}
