// Task # 5 Muhammad Fazeel 24K-0919
#include<iostream>
using namespace std;

class Activity{
    public:
    virtual void calculateCaloriesBurned()=0;
};

class Running : public Activity{
    private:
    double distance;
    double time;
    public:
    Running(double distance,double time){
        this->distance=distance;
        this->time=time;
    }

    void calculateCaloriesBurned() override {
        double distanceInKm = distance / 1000.0;
        cout << "\nThe total calories burned is: " << distanceInKm * 60.0;
    }
    
};

class Cycling:public Activity{
    private:
    double speed;
    double time;
    public:

    Cycling(double speed, double time){
        this->speed = speed;
        this->time = time;
    }

    void calculateCaloriesBurned() override {
        cout<<"\nThe total calories burned is: "<<speed*time*30.0; // distance
    }
};
int main()
{
    Cycling cycling(40,1);
    Running running(3000,30);

    cycling.calculateCaloriesBurned();
    running.calculateCaloriesBurned();

    return 0;
}