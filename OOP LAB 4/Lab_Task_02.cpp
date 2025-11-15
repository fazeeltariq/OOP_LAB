#include <iostream>
#include <windows.h>
using namespace std;

class Product
{
private:
    int id;
    string name;
    double price;
    int stockQuantity;
    int purchased;

public:
    // Default Constructor
    Product()
    {
        id = 0;
        name = "";
        price = 0.0;
        stockQuantity = 20;
        purchased = 0;
    }
    // Parametrized Constructor
    Product(int id, string name, double price, int stockQuantity, int purchased)
    {
        this->id = id;
        this->name = name;
        this->price = price;
        this->stockQuantity = stockQuantity;
        this->purchased = purchased;
    }
    // setters
    void setId(int id)
    {
        this->id = id;
    }
    void setName(string name)
    {
        this->name = name;
    }
    void setPrice(double price)
    {
        this->price = price;
    }
    void setStockQuantity(int stockQuantity)
    {
        this->stockQuantity = stockQuantity;
    }

    // getters
    int getId()
    {
        return id;
    }
    string getName()
    {
        return name;
    }
    double getPrice()
    {
        return price;
    }
    int getStockQuantity()
    {
        return stockQuantity;
    }
    int getpurchased()
    {
        return purchased;
    }
    // display Details
    void displayDetails()
    {
        cout << "\nProduct ID:" << getId();
        cout << "\nProduct Name:" << getName();
        cout << "\nProduct Price:" << getPrice();
        cout << "\nProduct Stock Quantity:" << getStockQuantity();
    }
};
class ShoppingCart
{
private:
    Product *products;
    int currentProducts;
    int capacity;

public:
    ShoppingCart()
    {
        capacity = 1;
        currentProducts = 0;
        products = new Product[1];
    }
    ShoppingCart(Product P[],int product){
        capacity=product;
        currentProducts=product;
        products=new Product[product];
        for(int i=0;i<product;i++){
            products[i] = P[i];
        }
    }
    ~ShoppingCart()
    {
        delete[] products;
    }

    void addProduct()
    {
        int id;
        string name;
        int quantity, stockQuantity = 20;
        cout << "\nEnter the Product ID:";
        cin >> id;
        cout << "\nEnter the Product Name: ";
        cin >> name;
        cout << "\nEnter the Product Quantity: ";
        cin >> quantity;
        if (quantity<=0)
        {
            cout<<"\nInvalid quantity!";
            return;
        }

        double price;
        cout << "\nProduct price: ";
        cin >> price;
        if (stockQuantity < quantity)
        {
            cout << "\n Sorry ! No Stock Available: ";
        }
        else
        {
            if (capacity == currentProducts)
            {
                capacity = capacity + 1;
                Product *temp = new Product[capacity];
                for (int i = 0; i < currentProducts; i++)
                {
                    temp[i] = products[i];
                }
                delete[] products;
                products = temp;
            }
            stockQuantity = stockQuantity - quantity;
            products[currentProducts] = Product(id, name, price, stockQuantity, quantity);
            currentProducts++;
            cout << "\n---------------------PRODUCT ADDED SUCCESSFULLY-------------------\n";
        }
    }

    void removeProduct()
    {
        int id, found = 0,index=-1;
        cout << "\nEnter product ID:";
        cin >> id;
        for (int i = 0; i < currentProducts; i++)
        {
            if (products[i].getId() == id)
            {
                found = 1;
                for (int j = i; j < currentProducts - 1; j++)
                {
                    products[j] = products[j + 1];
                    index=j;
                }
            }
        }
        if (found == 0){
          cout << "\nProduct not found !";
          return;
        }
        currentProducts--;
        cout << "\n------------------PRODUCT REMOVED SUCCESSFULLY ----------------\n";
    }
    void displayProduct()
    {
        for (int i = 0; i < currentProducts; i++)
        {
            cout << "\n--------Product " << i + 1 << " Details--------------\n";
            products[i].displayDetails();
            cout << "\n-------------------------------------------------------\n";
        }
    }
    void calculateTotalPrice()
    {
        double price = 0;
        for (int i = 0; i < currentProducts; i++)
        {
            price = price + (products[i].getPrice() * products[i].getpurchased());
        }
        cout << "\n----------------------------------------\n";
        cout << "\nTOTAL PRICE : " << price;
        cout << "\n----------------------------------------\n";
    }
};
int main()
{
    Product p1(100,"bat",12000,100,5);
    Product prefilled[]={p1};
    ShoppingCart C(prefilled,1);
    while (true)
    {
        int choice;
        cout << "\n=============================================";
        cout << "\n| 1.Add the Product                       |";
        cout << "\n| 2.Remove the Product                    |";
        cout << "\n| 3.Display Products                      |";
        cout << "\n| 4.Calculate Total Price                 |";
        cout << "\n| 5.Exit                                  |";
        cout << "\n=============================================";
        cout << "\nEnter your choice: ";

        cin >> choice;
        switch (choice)
        {
        case 1:
            system("cls");
            C.addProduct();
            break;
        case 2:
            system("cls");
            C.removeProduct();
            break;
        case 3:
            C.displayProduct();
            break;
        case 4:
            system("cls");
            C.calculateTotalPrice();
            break;
        case 5:
            return 0;
        default:
            cout << "\n Invalid Choice !:";
            break;
        }
    }
}