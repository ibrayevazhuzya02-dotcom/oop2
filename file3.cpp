#include <iostream>
#include <vector>
#include <string>
using namespace std;

class OrderItem {
public:
    string product;
    int quantity;
    double price;

    OrderItem(string p, int q, double pr) {
        product = p;
        quantity = q;
        price = pr;
    }

    double getTotal() {
        return quantity * price;
    }
};

class Order {
private:
    vector<OrderItem> items;

public:
    void addItem(string p, int q, double price) {
        items.push_back(OrderItem(p, q, price));
    }

    double calculateTotal() {
        double total = 0;

        for (auto item : items)
            total += item.getTotal();

        return total;
    }

    void showOrder() {
        cout << "Order:" << endl;

        for (auto item : items) {
            cout << item.product
                 << " Quantity: " << item.quantity
                 << " Price: " << item.price << endl;
        }

        cout << "Total: " << calculateTotal() << endl;
    }
};

int main() {
    Order order;

    order.addItem("Laptop", 1, 300000);
    order.addItem("Mouse", 2, 5000);

    order.showOrder();

    return 0;
}