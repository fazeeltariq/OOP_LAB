#include<iostream>
using namespace std;

class Water{

private:
    string companyName;
    string color;
    int waterCapacityLiters;
    int waterCapacityMilliLiters;

public:

    Water(string companyName,string color,int capacityLiters){
        this->companyName=companyName;
        this->color=color;
        this->waterCapacityLiters=capacityLiters;
        waterCapacityMilliLiters=1000*capacityLiters;
    }
    void updateWaterCapacity(int WaterDrankMilliLiters){
        if(WaterDrankMilliLiters > waterCapacityMilliLiters){
            cout<<"\nError! Not Enough Water -:";
        }
        else{
            waterCapacityMilliLiters -= WaterDrankMilliLiters;
            waterCapacityLiters = waterCapacityMilliLiters / 1000;
        }
    }

    // setters
    void setCompanyName(string companyName){
        this->companyName=companyName;
    }
    void setColor(string color){
        this->color=color;
    }
    void setWaterCapacityLiters(double capacityLiters) {
        waterCapacityLiters=capacityLiters;
        waterCapacityMilliLiters=capacityLiters*1000;
    }
    void setWaterCapacityMilliliters(int capacityMilliliters) {
        waterCapacityMilliLiters=capacityMilliliters;
        waterCapacityLiters=capacityMilliliters/1000.0;
    }
    // getters
    string getCompany(){
        return companyName;
    }
    string getColor(){
        return color;
    }
    int getWaterLiters(){
        return waterCapacityLiters;
    }
    int  getWaterMilliLiters(){
        return waterCapacityMilliLiters;
    }

    void displayDetails(){
        cout<<"\nCompany Name: "<<getCompany();
        cout<<"\nBottle Color: "<<getColor();
        cout<<"\nCapacity in Liters: "<<getWaterLiters();
        cout<<"\nCapacity in Milli Liters: "<<getWaterMilliLiters();
    }
};

int main()
{
    string companyname;
    string color;
    int capacityLiters;
    cout<<"\nEnter the company of water bottle: ";
    cin>>companyname;
    cout<<"\nEnter the color of water bottle: ";
    cin>>color;
    cout<<"\nEnter the capacity of water bottle in Liters: ";
    cin>>capacityLiters;

    Water W(companyname, color, capacityLiters);
    cout<<"\n------------------Details---------------------\n";
    W.displayDetails();

    int waterDrankMilliLiters;
    cout<<"\n\nEnter the water drank in milliliters: ";
    cin>>waterDrankMilliLiters;

    W.updateWaterCapacity(waterDrankMilliLiters);

    cout<<"\n--------- After Updating Water Capacity----------\n";
    W.displayDetails();

    return 0;
}
