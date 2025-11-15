// LAB TASK # 1 BY Muhammad Fazeel
#include<iostream>
#include<string>
#include<cstring>
using namespace std;

class Device{
    protected:
    string deviceID;
    string status;
    static int id;
    public:
    Device() {}
    Device(string status) {
        id++;
        deviceID="Device"+to_string(id);
        this->status=status;
    }
    void turnOn(){
        status="ON";
    }
    void turnOff(){
        status="OFF";
    }
    string getStatus() { return status; }
    string getDeviceID() {return deviceID;}
    void displayDevices(){
        cout<<"\nDevice ID : "<<deviceID;
        cout<<"\nDevice Status:"<<status;
    }
};
int Device::id=101;

class Light:virtual public Device{
    protected:
    int brightness;
    public:
    Light(string sta, int bright) : Device(sta), brightness(bright) {}

    void adjustBrightness(int bright){
        brightness=bright;
    }
     void displayDevices(){
        Device::displayDevices();
        cout<<"\nDevice brightness: "<<brightness;
    }
};
class Camera:virtual public Device{
    protected:
    bool isRecording;
    public:
    Camera(string sta, bool isrecord) : Device(sta), isRecording(isrecord) {}
    void startRecording(){
        isRecording=true;
    }
     void displayDevices(){
        Device::displayDevices();
        cout<<"\nDevice Revroding status: "<<isRecording;
    }
};
class Thermostat:public Light,public Camera{
    private:
    int temperature;
    public:
    
     Thermostat(int bright,int temp,string sta,bool record):Light(sta,bright),Camera(sta,record),temperature(temp){}
    void setTemp(int temp){
        temperature=temp;
    }

      void displayDevices(){
        Camera::displayDevices();
        cout<<"\ntemperature: "<<temperature;
    }
};
class Routine{
    private:
    string routineID;
    string name;
    Device* device[10];
    int devicecount=0;
    static int tempID;
    public:
    Routine(string name):name(name) {
        tempID++;
        routineID="Routine"+to_string(tempID);
    }

    string getRoutineID() {return routineID;}
    string getRoutineName() {return name;}
    int deviceCount() {return devicecount;}
    Device** getDevice() {return device;}
    void addDevice(Device* d){
        if(devicecount>=10){
            cout<<"\nCannot add devices: ";
        }
        else{
            device[devicecount++]=d;
            cout<<"\nDevice has been added! ";
        }
    }
    void removeDevice(Device* d){
         int found=0;
        if(devicecount<=0){
            cout<<"\nCannot remove Devices!";
        }
        else{
            for (int i = 0; i < devicecount; i++)
            {
                if(d->getDeviceID()==device[i]->getDeviceID()){
                    for (int j = 0; j < devicecount-1; j++)
                    {
                        device[i]=device[i+1];
                    }
                    found=1;
                    break;
                }
            }
        }
        if(found==0){
            cout<<"\nDevice not found!";
        }
        else{
            devicecount--;
            cout<<"\nDevice removed successfully!";
        }
    }
    void execute(){
        for (int i = 0; i < devicecount; i++)
        {
            device[i]->getStatus()=true;
        }
    }
};
int Routine::tempID=0;
class HomeOwner{
    private:
    int homeOwnerID;
    string name;
    Routine* routine[5];
    int routinecount=0;
    static int tempID;
    public:
    HomeOwner(string name){
        tempID++;
        homeOwnerID=tempID;
        this->name=name;
    }
    void createRoutine(Routine r){
       cout<<"\nRoutine ID: "<<r.getRoutineID();
       cout<<"\nRoutine Name: "<<r.getRoutineName();
        Device** temp=r.getDevice();
       for (int i = 0; i < r.deviceCount(); i++)
       {
        temp[i]->displayDevices();
       }
    }
    void controlDevice(Device device) {
        device.turnOn();
    }
};
int HomeOwner::tempID=1;
int main() 
{
    Light light1("OFF", 80); // unique ID will be generated automatically
    Camera camera("OFF", false);
    Thermostat therm(80, 70, "OFF", false);

    light1.displayDevices();
    camera.displayDevices();
    therm.displayDevices();

    cout << "\n------------------------------------------\n";

    cout << "\nTurning on and adjusting  the devices...\n";
    light1.turnOn();
    light1.adjustBrightness(50);
    camera.startRecording();
    therm.setTemp(22);

    cout << "\nDevices After Adjustments:\n";
    light1.displayDevices();
    camera.displayDevices();
    therm.displayDevices();

    cout << "\n------------------------------------------\n";

    Routine morningroutine("Morning Mode");
    cout << "\nAdding devices to the morning routine...\n";
    morningroutine.addDevice(&light1);
    morningroutine.addDevice(&camera);
    morningroutine.addDevice(&therm);

    cout << "\n------------------------------------------\n";

    cout << "\nExecuting the morning routine to turn on all devices...\n";
    morningroutine.execute();

    cout << "\n------------------------------------------\n";

    cout << "\nControling  the devices...\n";
    HomeOwner h1("Fazeel");
    h1.controlDevice(light1);  
    h1.createRoutine(morningroutine);

    cout << "\n------------------------------------------\n";
    return 0;
}
