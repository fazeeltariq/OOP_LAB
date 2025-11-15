#include<iostream>
using namespace std;

class Circle
{
private:
   double radius;
   const double pi=3.14159;
public:
    Circle(double radius){
        this->radius=radius;
    }
    void setRadius(double radius){
        this->radius=radius;
    }
    double getradius(){
        return radius;
    }
    double getArea(){
        return pi*radius*radius;
    }
    double getDiameter(){
        return 2*radius;
    }
    double getCircumference(){
        return 2*pi*radius;
    }

    void displayCalculation(){
        cout<<"\nThe Radius of Circle is: "<<getradius();
        cout<<"\nThe Area of Circle is: "<<getArea();
        cout<<"\nThe circumference of Circle is: "<<getCircumference();
        cout<<"\nThe Diameter of Circle is: "<<getDiameter();
    }

};
int main()
{
    double radius;
    cout<<"Enter the radius: ";
    cin>>radius;
    Circle C1(radius);

    C1.displayCalculation();
    return 0;
}