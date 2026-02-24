#include<bits\stdc++.h>
using namespace std;
class Product
{
    string productname;
    double price;

public:


    Product(string n, double p)
    {
        productname = n;
        price = p;
    }

    Product()
    {
        productname = "";
        price = 0.0;
    }

    void display()
    {
        cout << "Name: " << productname << ", Price: " << price << endl;
    }

    string getproductname()
    {
        return productname;
    }

    double getprice()
    {
        return price;
    }

};


class OnlineStore
{
 Product products[100];

    int numproducts;
public:
  void addproduct(Product p)
    {
        if (numproducts < 100)
        {
            products[numproducts] = p;
            numproducts++;
        }
    }

    void listallproducts()
    {
        for (int i = 0; i < numproducts; i++)
        {
            products[i].display();
        }
    }

    OnlineStore()
    {
        numproducts = 0;
    }


};

class ShoppingCart
{
    Product cartitems[100];
    int numcartitems;
public:
    void addtocart(Product p)
    {
        if (numcartitems < 100)
        {
            cartitems[numcartitems] = p;
            numcartitems++;
        }
    }

    double calculatetotal()
    {
        double total = 0.0;
        for (int i = 0; i < numcartitems; i++)
        {
            total += cartitems[i].getprice();
        }
        return total;
    }

    void showcartitems()
    {
        for (int i = 0; i < numcartitems; i++)
        {
            cartitems[i].display();
        }
    }

    void removefromcart(string productname)
    {
        for (int i = 0; i < numcartitems; i++)
        {
            if (cartitems[i].getproductname() == productname)
            {
                for (int j = i; j < numcartitems - 1; j++)
                {
                    cartitems[j] = cartitems[j + 1];
                }
                numcartitems--;
                return;
            }
        }
    }

    ShoppingCart()
    {
        numcartitems = 0;
    }
};


int main() {
    OnlineStore store;

    // Add products to the online store
    Product product1("Laptop", 999.99);
    Product product2("Smartphone", 699.99);
    Product product3("Headphones", 99.99);

    store.addproduct(product1);
    store.addproduct(product2);
    store.addproduct(product3);

    // Display available products
    store.listallproducts();

    // Create a new shopping cart
    ShoppingCart cart;

    // Add products to the shopping cart
    cart.addtocart(product1);
    cart.addtocart(product2);

    // Display the shopping cart
    cart.showcartitems();
    // Add another product to the cart
    cart.addtocart(product3);

    // Display the updated shopping cart
    cart.showcartitems();

    // Remove a product from the cart
    cart.removefromcart("Laptop");

    // Display the updated shopping cart
    cart.showcartitems();

    return 0;
}

