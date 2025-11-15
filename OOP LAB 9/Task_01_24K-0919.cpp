// Task # 1 Muhammad Fazeel 24k-0919
#include<iostream>
using namespace std;

class Vehicle{
    protected:
    string model;
    double rate;
    public:
    Vehicle(string model,double rate){
        this->model=model;
        this->rate=rate;
    }
    virtual int getDailyRate()=0;
    virtual void displayDetails()=0;

};
class Car:public Vehicle{
    public:
    Car(string model,double rate):Vehicle(model,rate) {};
    int getDailyRate() override{
        return rate;
    }
    void displayDetails() override{
        cout<<"\n--------Car Details----------";
        cout<<"\nCar model: "<<model;
        cout<<"\nCar Rate: "<<rate;
    }
};
class Bike:public Vehicle{
    public:
    Bike(string model,double rate):Vehicle(model,rate) {};
    int getDailyRate() override{
        return rate;
    }
    void displayDetails() override{
        cout<<"\n--------Bike Details----------";
        cout<<"\nBike model: "<<model;
        cout<<"\nBike Rate: "<<rate;
    }
};

class Truck:public Vehicle{
    public:
    Truck(string model,double rate):Vehicle(model,rate) {};
    int getDailyRate() override{
        return rate;
    }
    void displayDetails() override{
        cout<<"\n--------Truck Details----------";
        cout<<"\nTruck model: "<<model;
        cout<<"\nTruck Rate: "<<rate;
    }
};
int main()
{
    Vehicle* vehicle[3];
    Car car("Toyota",550000.5);
    Bike bike("Honda",1234500);
    Truck truck("MotoHama",10000000.0);

    vehicle[0]=&car;
    vehicle[1]=&bike;
    vehicle[2]=&truck;

    cout<<"\nVehicles Detail: ";
    for (int i = 0; i < 3; i++)
    {
       vehicle[i]->displayDetails(); 
    }
    cout<<"\nCar Rate: "<<vehicle[0]->getDailyRate();
    cout<<"\nBike Rate: "<<vehicle[1]->getDailyRate();
    cout<<"\nTruck Rate: "<<vehicle[2]->getDailyRate();

    return 0;
}