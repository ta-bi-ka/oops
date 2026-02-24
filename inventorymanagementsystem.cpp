#include <bits\stdc++.h>
using namespace std;
class Product
{
    string productname;
    string productid;
    int stockchanges[100];
    int numstockchanges;
    double price;

public:
    Product(string n, string id, int q, double p)
    {
        productname = n;
        productid = id;
        numstockchanges = 0;
        price = p;
    }
    Product()
    {
        productname = "";
        productid = "";
        numstockchanges = 0;
        price = 0.0;
    }
    void addstock(int change)
    {
        if (numstockchanges < 100)
        {
            stockchanges[numstockchanges] = change;
            numstockchanges++;
        }
    }
    string getproductid()
    {
        return productid;
    }
    void reducestock(int amount)
    {
        addstock(-amount);
    }
    int getcurrentstock()
    {
        int currentstock = 0;
        for (int i = 0; i < numstockchanges; i++)
        {
            currentstock += stockchanges[i];
        }
        return currentstock;
    }
    void display()
    {
        cout << "Name: " << productname << ", ID: " << productid << ", Price: " << price << endl;
    }
};

class Inventory
{
    int maxproducts;
    Product *products;
    int numproducts;

public:
    Inventory(int max)
    {
        maxproducts = max;
        products = new Product[max];
        numproducts = 0;
    }
    Inventory(Product *prods, int totalprods, int maxprods)
    {
        maxproducts = maxprods;
        products = prods;
        numproducts = totalprods;
    }

    void addproduct(Product &p)
    {
        if (numproducts < maxproducts)
        {
            products[numproducts] = p;
            numproducts++;
        }
    }

    void updateProductStock(string id, int change)
    {
        for (int i = 0; i < numproducts; i++)
        {
            if (products[i].getproductid() == id)
            {
                products[i].addstock(change);
                return;
            }
        }
    }
    void listallproducts()
    {
        for (int i = 0; i < numproducts; i++)
        {
            products[i].display();
            cout << "Current Stock: " << products[i].getcurrentstock() << endl;
        }
    }

    Product getmoststockedproduct()
    {
        if (numproducts == 0)
        {
            throw runtime_error("No products in inventory");
        }
        Product moststocked = products[0];
        for (int i = 1; i < numproducts; i++)
        {
            if (products[i].getcurrentstock() > moststocked.getcurrentstock())
            {
                moststocked = products[i];
            }
        }
        return moststocked;
    }
    void displayinventory()
    {
        for (int i = 0; i < numproducts; i++)
        {
            products[i].display();
        }
    }
};
