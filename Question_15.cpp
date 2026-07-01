#include <iostream>
#include <vector>
#include <string>
using namespace std;

// Product Class
class Product
{
public:
    int id;
    string name;
    float price;

    Product(int i, string n, float p)
    {
        id = i;
        name = n;
        price = p;
    }
};

// Customer Class
class Customer
{
public:
    string name;

    Customer(string n)
    {
        name = n;
    }
};

// Cart Class
class Cart
{
private:
    vector<Product> cart;

public:
    // Add Product
    void addProduct(Product p)
    {
        cart.push_back(p);
        cout << p.name << " added to cart.\n";
    }

    // Remove Product
    void removeProduct(int id)
    {
        for (int i = 0; i < cart.size(); i++)
        {
            if (cart[i].id == id)
            {
                cout << cart[i].name << " removed from cart.\n";
                cart.erase(cart.begin() + i);
                return;
            }
        }
        cout << "Product not found!\n";
    }

    // Display Cart
    void displayCart()
    {
        if (cart.empty())
        {
            cout << "Cart is empty.\n";
            return;
        }

        cout << "\n----- Cart -----\n";
        for (int i = 0; i < cart.size(); i++)
        {
            cout << cart[i].id << " "
                 << cart[i].name << " Rs."
                 << cart[i].price << endl;
        }
    }

    // Total Bill
    float totalBill()
    {
        float total = 0;

        for (int i = 0; i < cart.size(); i++)
            total += cart[i].price;

        return total;
    }

    // Apply Discount
    void applyDiscount()
    {
        float total = totalBill();

        if (total > 1000)
        {
            total = total - (total * 0.10); // 10% Discount
            cout << "10% Discount Applied!\n";
        }

        cout << "Total Bill = Rs." << total << endl;
    }
};

int main()
{
    Customer c("Mohit");
    Cart cart;

    int choice;

    do
    {
        cout << "\n===== Mini Shopping Cart =====\n";
        cout << "1. Add Product\n";
        cout << "2. Remove Product\n";
        cout << "3. Display Cart\n";
        cout << "4. Total Bill\n";
        cout << "5. Exit\n";
        cout << "Enter Choice: ";
        cin >> choice;

        if (choice == 1)
        {
            int id;
            string name;
            float price;

            cout << "Enter Product ID: ";
            cin >> id;

            cout << "Enter Product Name: ";
            cin >> name;

            cout << "Enter Price: ";
            cin >> price;

            Product p(id, name, price);
            cart.addProduct(p);
        }
        else if (choice == 2)
        {
            int id;
            cout << "Enter Product ID to Remove: ";
            cin >> id;
            cart.removeProduct(id);
        }
        else if (choice == 3)
        {
            cart.displayCart();
        }
        else if (choice == 4)
        {
            cart.applyDiscount();
        }
        else if (choice == 5)
        {
            cout << "Thank You for Shopping!\n";
        }
        else
        {
            cout << "Invalid Choice!\n";
        }

    } while (choice != 5);

    return 0;
}