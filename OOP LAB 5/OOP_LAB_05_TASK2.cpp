// Lab Task # 2 By Muhammad Fazeel
#include <iostream>
using namespace std;

class Product{
    private:
    string name;
    string category;
    double price;
    public:
    Product(){
        name="";
        category="";
        price=0.0;
    }
    Product(string name,string category,double price)
    {
        this->name=name;
        this->category=category;
        this->price=price;
    }
    string getName()  { return name;}
    void displayDetails(){
        cout<<"\nProduct Name: "<<name;
        cout<<"\nProduct Category: "<<category;
        cout<<"\nProduct Price: "<<price;
    }
};
class Store{
    private:
    string storename;
    string location;
    Product* product[100];
    int noOfPrroducts;
    int productcount=0;
    public:
    Store(string name,string location){
        storename=name;
        this->location=location;
    }
    string getStoreName()  { return storename;}
    void addProduct(Product* p){
        if(productcount>=100){
            cout<<"\nMaximum capacity filled: ";
        }
        else{
        product[productcount++]=p;
        cout<<"\nProduct has been Added Successfully: ";
        }
    }
    bool searchProduct(string productname){
        int found=0;
        for (int i = 0; i < productcount; i++)
        {
            if(product[i]->getName()==productname)
            {
                cout<<"\n"<<productname<<" Found at store "<<i+1;
                found=1;
                break;
            }
        }
        if(found==0)
        { cout<<"\nProduct not found!";
            return false;
        }
        else return true;
        cout<<"\n----------------------------------\n";
    }
    Product* deleteProduct(string productname) {
        Product* deletedProduct = nullptr;

        for (int i = 0; i < productcount; i++) {
            if (product[i]->getName() == productname) {
                deletedProduct = product[i];

                for (int j = i; j < productcount - 1; j++) {
                    product[j] = product[j + 1];
                }
                productcount--;
                cout << "\nProduct " <<productname<< "has been deleted successfully.\n";
                return deletedProduct;
            }
        }
        cout << "\nProduct '" << productname<<" not found.\n";
        return nullptr;  
    }
    void displayProducts(){
        cout<<"\nDisplaying the Products: ";
        for (int i = 0; i < productcount; i++)
        {
            product[i]->displayDetails();
        }
        cout<<"\n----------------------------------\n";
    }
    Product** getProduct(){
        return product;
    }
    void displayStoreDetails(){
        cout<<"\nStore Name: "<<storename;
        cout<<"\nStore Location: "<<location;
        displayProducts();
    }
    int getProductCount()  { return productcount; }
};
class Company{
    private:
    string companyname;
    Store* store[10];
    int storecount=0;
    public:
    Company(string name): companyname(name) {}
    void addStore(Store* stores){
            if(storecount>=10){
                cout<<"\nCannot add more store: ";
            }
            else{
                store[storecount++]=stores;
                cout<<"\nStore has bben added Successfully ! ";
            }
    }
    bool SearchProductInStores(string productName) {
        int found = 0;
        for (int i = 0; i < storecount; i++) {
            Product** temp = store[i]->getProduct();
            for (int j = 0; j < store[i]->getProductCount(); j++) {
                if (temp[j]->getName() == productName) {
                    cout<<"\n" << productName << " is present at store " << i + 1 << endl;
                    found = 1;
                }
            }
        }
        if (found == 0) {
            cout << "\nNo product found with the name: " << productName << endl;
            return false;
        }
        else return true;
    }
    
    void displayStore(){
        cout<<"\nDisplaying Store Details: ";
        for (int i = 0; i < storecount; i++)
        {
            store[i]->displayStoreDetails();
        }
        
    }
};
int main()
{
    Company c1("TechMart");
    Store s1("ElectroShop","Downtown");
    Store s2("GadgetWorld","Uptown");
    Product p1("Laptop","Electronics",1200);
    Product p2("Headphones","Accessories",150);
    Product p3("SmartPhone","Electronics",3000);
    s1.addProduct(&p1);
    cout<<"\n----------------------------------\n";
    s1.addProduct(&p2);
    cout<<"\n----------------------------------\n";
    s1.displayProducts();
    s1.searchProduct("Headphones");
    s1.displayProducts();
    s2.addProduct(&p1);
    s2.addProduct(&p3);
    Product* deletedProduct= s2.deleteProduct("SmartPhone");
    if (deletedProduct) {
        cout<<"\nDeleted product details: ";
        deletedProduct->displayDetails();
    } else {
        cout<<"\nProduct was not found for deletion.";
    }
    s2.displayProducts();
    c1.addStore(&s1);
    c1.SearchProductInStores("Headphones");
    c1.displayStore();

    return 0;
}