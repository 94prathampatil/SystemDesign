#include <bits/stdc++.h>
using namespace std;

struct Product
{
    string name;
    int price; // Whole rupees
};

class ShoppingCart
{
private:
    vector<Product> products;

public:
    void addProduct(const Product &product)
    {
        products.push_back(product);
    }

    const vector<Product> &getProducts() const
    {
        return products;
    }

    int calculateTotal() const
    {
        int total = 0;

        for (const Product &product : products)
        {
            total += product.price;
        }

        return total;
    }
};

class CartInvoicePrinter
{
public:
    void printInvoice(const ShoppingCart &cart) const
    {
        cout << "Shopping Cart Invoice\n";

        for (const Product &product : cart.getProducts())
        {
            cout << product.name << " - Rs. " << product.price << '\n';
        }

        cout << "Total: Rs. " << cart.calculateTotal() << '\n';
    }
};

class CartDatabaseStore
{
public:
    void saveToDb(const ShoppingCart &cart) const
    {
        // Simulate a database save for this SRP example.
        cout << "Simulating database save for "
             << cart.getProducts().size() << " products.\n";
    }
};

int main()
{
    ShoppingCart cart;
    cart.addProduct({"Electric Oven", 20});
    cart.addProduct({"Kettle", 30});

    CartInvoicePrinter printer;
    printer.printInvoice(cart);

    CartDatabaseStore store;
    store.saveToDb(cart);

    return 0;
}