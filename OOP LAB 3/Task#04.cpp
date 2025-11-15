#include<iostream>
using namespace std;

class Stationary {
private:
    string items[10];
    double prices[10];
    int currentsize;

public:
    // Constructor:
    Stationary(string items[], double prices[]) {
        currentsize = 5;
        for (int i=0;i<currentsize;i++) {
            this->items[i]=items[i];
            this->prices[i]=prices[i];
        }
    }

    void addItems() {
        if (currentsize >= 10) {
            cout << "\nStore is full cannot add more items." << endl;
            return;
        }
        
        string itemname;
        cout<< "\nEnter the item Name: ";
        cin>> itemname;
        double itemprice;
        cout<< "\nEnter the item price: ";
        cin >>itemprice;
        items[currentsize]=itemname;
        prices[currentsize]=itemprice;
        currentsize++;
        cout << "\n---------- Item Added Successfully ----------\n";
    }

    void displayItemsPrices() {
        cout << "\nItems in the store:" << endl;
        for (int i=0;i<currentsize;i++) {
            cout << i + 1 << ". " << items[i] << " - $" << prices[i] << endl;
        }
        cout << "\n---------------------------------------------\n";
    }

    void updateItems() {
        cout << "\nEnter the item No for updating the price (1 to " << currentsize << "): ";
        int itemNo;
        cin>>itemNo;
        if(itemNo < 1 || itemNo>currentsize){
            cout<<"\nError! Item does not exist."<<endl;
            return;
        }
        double newPrice;
        cout<<"Enter the new price for"<<items[itemNo-1]<<":";
        cin>>newPrice;
        prices[itemNo-1]=newPrice;
        cout << "\nPrice updated successfully!" << endl;
    }
    void displayItems(){
    	cout<<"\n-----------------------------------------------\n";
    	cout<<"The items in the store are: ";
    	for(int i=0;i<currentsize;i++){
    	cout<<"\n"<<i+1<<"."<<items[i];
		}
		cout<<"\n------------------------------------------------\n";
	}
	
	void generateReceipt(){
		double totalprice=0;
		int itemNo,quantity;
		int noOfItems=0;
		cout<<"\nEnter the number of items purchased by Customer: ";
		cin>>noOfItems;
		cout<<"\n---------------------------------------------------\n";
		for(int i=0;i<noOfItems;i++){
			cout<<"Enter the item No (1 to "<<currentsize-1<<" ) ";
			cin>>itemNo;
			cout<<"Enter the quantity for "<<items[itemNo-1]<<"\t";
			cin>>quantity;
			totalprice=totalprice+prices[itemNo-1]*quantity;
			cout << items[itemNo - 1] << "\t\t" << quantity << "\t\t$" << prices[itemNo - 1] * quantity << endl;
			cout<<"\n------------------------------------------------\n";
		}
		
		cout<<"---------------------------------------------"<<endl;
        cout<<"Total Price: $"<<totalprice<<endl;
        cout<<"---------------------------------------------\n";
        cout<<"Receipt generated successfully!"<<endl;
		
	}
};

int main() {
    int currentsize=5;
    string items[10]={"Pencil","Book","NoteBook","Eraser","Pointer"};
    double prices[10]={10,200,150,5,30};
    
    Stationary S(items,prices);

    while(true){
        cout<<"\n1. Add Items and their Prices";
        cout<<"\n2. Display Items with Prices: ";
        cout<<"\n3. Update Item Prices";
        cout<<"\n4. Display Items in Store";
        cout<<"\n5. Generate Receipts: ";
        cout<<"\n6. QUIT";
        
        int choice;
        cout<<"\nEnter your Choice: ";
        cin>>choice;

        switch (choice) {
            case 1:
                S.addItems();
                break;
            case 2:
            	S.displayItemsPrices();
                break;
            case 3:
                S.updateItems();
                break;
            case 4:
            	S.displayItems();
            break;
            case 5:
            	S.generateReceipt();
            case 6:
            	return 0;
            	break;
            default:
                cout << "\nInvalid input! Please try again." << endl;
        }
    }

    return 0;
}
