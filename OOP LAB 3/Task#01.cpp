
#include<iostream>
using namespace std;

class BoardMarker{
    private:
        string company;
        string color;
        bool refill;
        bool inkstatus;

    public:
        // Default Constructor
        BoardMarker(){
            company="";
            color="";
            refill=false;
            inkstatus=false;
        }
       // Parametrized Constructor
        BoardMarker(string company,string color,bool refill,bool inkstatus) {            
           this->company=company;
           this->color=color;
           this->refill=refill;
           this->inkstatus=inkstatus;
        }
            // Setters
        void setCompany(string company) {
                 this->company=company;
        }
        void setColor(string col) {
              this->color=color; 
        }
        void setRefillStatus(bool refill) {
            this->refill=refill;
        }
        void setInkStatus(bool inkstatus) {
            this->inkstatus=inkstatus;
        }

        // Getters
        string getCompany() {
            return company;
        }
        string getColor() {
            return color;
        }
        bool getRefillStatus() {
            return refill;
        }
        bool getInkStatus() {
            return inkstatus;
        }

        void write() {      
            if (inkstatus == false) {
                cout << "Writing is not possible: Ink is empty.\n";  
            } 
            else {
                cout << "Writing with the marker...\n";
                inkstatus = false;
            }
        }

        void refillInk() {
            if (refill == true) {
                cout << "Refilling the ink...\n";
                inkstatus = true;
            } 
            else {
                cout << "Ink cannot be refilled.\n";
            }
        }
        void displayDetails() {        
            cout << "\nMarker Details:";     
            cout << "\nCompany: " << company;
            cout << "\nColor: " << color;          
            cout << "\nRefillable: " << (refill ? "Yes" : "No");            
            cout << "\nInk Status: " << (inkstatus ? "Ink available" : "Ink empty") << "\n";        
        }
};

int main() {
    
    BoardMarker markers[3];

    for(int i=0;i<3;i++) {
        string company,color;
        bool refill,inkstatus;
        cout<<"Enter the company "<<i+1<<" Name: ";
        cin>>company;
        cout<<"Enter the Color: ";
        cin>>color;
        cout<<"Enter the Refill Status (1 for refillable, 0 for non-refillable): ";
        cin>>refill;
        cout<<"Enter the Ink status (1 for ink available, 0 for empty): ";
        cin>>inkstatus;

        markers[i]=BoardMarker(company, color, refill, inkstatus);

        markers[i].write();
        markers[i].refillInk();
        markers[i].displayDetails();
    }

    return 0;

}
