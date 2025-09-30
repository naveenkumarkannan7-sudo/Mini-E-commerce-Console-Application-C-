#include <iostream>
#include <vector>
#include <string>
using namespace std;

struct Product {
    int id;
    string name;
    double price;
};

struct CartItem {
    Product product;
    int quantity;
};

class Store {
    vector<Product> products;
    vector<CartItem> cart;
public:
    Store() {
        products.push_back({1, "Aari Saree", 4999});
        products.push_back({2, "Aari Blouse", 1999});
        products.push_back({3, "Aari Kurti", 2499});
    }

    void showProducts() {
        cout << "\n--- Product List ---\n";
        for (auto &p : products) {
            cout << p.id << ". " << p.name << " - Rs." << p.price << "\n";
        }
    }

    void addToCart(int id, int qty) {
        for (auto &p : products) {
            if (p.id == id) {
                cart.push_back({p, qty});
                cout << qty << " x " << p.name << " added to cart.\n";
                return;
            }
        }
        cout << "Invalid Product ID!\n";
    }

    void viewCart() {
        cout << "\n--- Your Cart ---\n";
        double total = 0;
        for (auto &c : cart) {
            cout << c.product.name << " x" << c.quantity 
                 << " = Rs." << c.product.price * c.quantity << "\n";
            total += c.product.price * c.quantity;
        }
        cout << "Total: Rs." << total << "\n";
    }
};

int main() {
    Store store;
    int choice, id, qty;

    while (true) {
        cout << "\n1. Show Products\n2. Add to Cart\n3. View Cart\n4. Exit\nEnter choice: ";
        cin >> choice;

        switch (choice) {
            case 1: store.showProducts(); break;
            case 2:
                cout << "Enter Product ID: "; cin >> id;
                cout << "Enter Quantity: "; cin >> qty;
                store.addToCart(id, qty);
                break;
            case 3: store.viewCart(); break;
            case 4: return 0;
            default: cout << "Invalid choice!\n";
        }
    }
}
