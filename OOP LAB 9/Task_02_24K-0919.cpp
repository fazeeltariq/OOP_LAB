// Task # 2 Muhammad Fazeel 24k-0919
#include<iostream>
using namespace std;

class  SmartDevice{
    public:
    SmartDevice(){}
    virtual void turnON()=0;
    virtual void turnOFF()=0;
    virtual bool getStatus()=0;
};

class LightBulb:public SmartDevice{
    protected:
    bool isOn;
    int brightness;
    public:
    LightBulb(bool status,int brightness){
        this->brightness=brightness;
        isOn=status;
    }
    void turnON() override{
        isOn=true;
    }
    void turnOFF() override{
        isOn=false;
    }
    bool getStatus()override{
        return isOn;
    }
};

class Thermostat:public SmartDevice{
    protected:
    bool isON;
    int temperature;
    public:
    Thermostat(bool status,int tempertaure){
        isON=status;
        this->temperature=tempertaure;
    }
     void turnON(){
        isON=true;
    }
      void turnOFF() override{
        isON=false;
    }
     bool getStatus()override{
        return isON;
    }
};
int main()
{
    
    SmartDevice* smartdevice[2];
    LightBulb lightbulb(false,5500);
    Thermostat thermostat(true,123);
   
    smartdevice[0]=&lightbulb;
    smartdevice[1]=&thermostat;

    cout<<"\nTurning On all devices: ";
    for (int i = 0; i < 2; i++)
    {
      smartdevice[i]->turnON();
    }

    cout<<"\nTurning OFF all devices: ";
    for (int i = 0; i < 2; i++)
    {
      smartdevice[i]->turnOFF();
    }
    cout<<"\nLight Bulb Status: "<<smartdevice[0]->getStatus();
    cout<<"\nThermostat Status: "<<smartdevice[1]->getStatus();
    return 0;
}