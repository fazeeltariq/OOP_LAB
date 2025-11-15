// Task # 1 by Muhammad Fazeel 24k-0919
#include<iostream>
using namespace std;


class MaintenanceStaff;
class Device{
    protected:
    string deviceID,devicetype;
    double powerRating;
    bool status;
    public:
    Device(string id,string type,double power,bool status):deviceID(id),devicetype(type),powerRating(power),status(status){}

    virtual void turnOn(){
        cout<<"\nDevice is turned ON:";
        status=true;
    }
    virtual void turnOff(){
        cout<<"\nDevice is turned OFF:";
        status=false;
    }
     virtual double calculatePowerUsage(int hours)=0;
     virtual void displayDeviceInfo() {
        cout << "\nDevice ID:"<<deviceID;
        cout<<"\nDevice Type: "<<devicetype;
        cout<<"\nPower Rating: "<<powerRating;
        cout<<"\nDevice status: ";
        if(status==true) cout<<"ON";
        else cout<<"OFF";
    }
};
class Light:public Device{
    public:
    Light(string id,string type,double power,bool status):Device(id,type,power,status){}

    double calculatePowerUsage(int hours)override{
        return powerRating*hours;
    } 
    void turnOn() override {
        cout<<"\nLight is turned ON:";
        status=true;
    }
    void turnOff() override{
        cout<<"\nLight is turned OFF:";
        status=false;
    }
};
class Fan:public Device{
    protected:
    int speedFactor;
    public:
     Fan(string id,string type,double power,bool status,int speedFactor):Device(id,type,power,status){
        this->speedFactor=speedFactor;
     }
    double calculatePowerUsage(int hours)override{
     return powerRating*hours*speedFactor; 
    }
    void turnOn() override{
        cout<<"\nFan is turned ON:";
        status=true;
    }
    void turnOff()override{
        cout<<"\nFan is turned OFF:";
        status=false;
    }
    void displayDeviceInfo(){
        Device::displayDeviceInfo();
        cout<<"\nSpeed Factor: "<<speedFactor;
    }
};
class AirConditioner:public Device{
    protected:
    int currentTemperature,desiredTemperature;
    public:
    AirConditioner(string id, string type, double power, bool status, int currentTemperature, int desiredTemperature)
    : Device(id, type, power, status), currentTemperature(currentTemperature), desiredTemperature(desiredTemperature) {}

    double calculatePowerUsage(int hours)override{
        return  (powerRating*hours*(1-(currentTemperature-desiredTemperature)/100));
    }
    void setTemperatures(double current, double desired) {
        currentTemperature = current;
        desiredTemperature = desired;
    }
    void turnOn()override{
        cout<<"\nAC is turned ON:";
        status=true;
    }
    void turnOff()override{
        cout<<"\nAC is turned OFF:";
        status=false;
    }
    void displayDeviceInfo(){
        Device::displayDeviceInfo();
        cout<<"\nCurrent Temperature: "<<currentTemperature;
        cout<<"\nDesired Temperature: "<<desiredTemperature;
    }
};
class SecuritySystem:public Device{
    protected:
    bool intrusionAlert;
    bool cameraStatus;
    string securityLogs;
    double powerconsumption;
    public:
    SecuritySystem(string id,string type,double power,bool status,bool alert,const double powerconsumption):Device(id,type,power,status),powerconsumption(powerconsumption){
        intrusionAlert=alert;
    }
    void turnOn()override{
        cout<<"\nSecurity System is turned ON:";
        status=true;
    }
    void turnOff()override{
        cout<<"\nSecurity System is turned OFF:";
        status=false;
    }
    double calculatePowerUsage(int hours) override {
        if (intrusionAlert) {
            cout << "Intrusion alert detected" << endl;
        }
        return powerconsumption; 
    }
    void resetAlerts() {
        intrusionAlert = false;
    }
    friend class MaintenanceStaff;
    friend class MaintenanceTool;
    friend void accessSecurityLogs(const SecuritySystem& sys, const class MaintenanceStaff& user);


};
class User{
    protected:
    string userID;
    string  userrole;
    int accesslevel;
    public:
    User(string userID,string userrole,int accesslevel){
        this->userID=userID;
        this->userrole=userrole;
        this->accesslevel=accesslevel;
    }
   virtual void viewAccessibleDevices(){
        cout<<"\nUser"<<userID<<"-Accessible Devices: ";
        cout<<"\n-LED light:";
        cout<<"\n-Ceiling Fan:";
        cout<<"\n-Split AC:";
    }
};
class MaintenanceTool{
    public:

    static void resetSecurityAlerts(SecuritySystem& sys) {
        sys.resetAlerts();
        cout << "Security alerts reset for " << sys.deviceID << endl;
    }

    void accessSecurityLogs(SecuritySystem& system) {
        cout << "\nAccessing Security Logs...";
        if (system.intrusionAlert) {
            cout << "\nIntrusion Alert Detected!";
        } else {
            cout << "\nNo intrusion detected.";
        }
    }
    friend class MaintenanceStaff;
};

// Only Maintenece Staff can access the security Logs and maintenance tool class
class MaintenanceStaff:public User{ 
    public:
    MaintenanceStaff(string id,string role,int accesslevel):User(id, role, accesslevel){}


    void viewAccessibleDevices(SecuritySystem &s){
      if(s.cameraStatus==true){
        cout<<"\nCamera is "<<"\nON and control by Maintenance Staff: ";
      }
      else cout<<"\nCamera is "<<"\nOFF and control by Maintenance Staff: ";
     cout<<"\nSecurity Logs: "<<s.securityLogs;
     if(s.intrusionAlert){
        cout<<"\nIntrusion Alert "<<"Warning: ";
     }
     else cout<<"\nIntrusion Alert "<<"No warning: ";
    }
    void resetSecurityAlerts(MaintenanceTool& m,SecuritySystem& s){
        m.resetSecurityAlerts(s); 
    }
    void accesssecurityLogs(MaintenanceTool& m,SecuritySystem& s){
        m.accessSecurityLogs(s);
    }
};
int main()
{
    User user1("U001", "RegularUser", 1);

    Light light1("L001", "LED Light",10,false);
    Fan fan1("F001", "Ceiling Fan", 75, false, 3);
    AirConditioner ac1("AC001", "Split AC", 1500, false, 200, 1200);

    SecuritySystem secSys1("S001", "Home Alarm", 100,false,false,1000);

    light1.turnOn();
    fan1.turnOn();
    ac1.turnOn();
    secSys1.turnOn();

    cout <<"\nPower usage of light is: "<<light1.calculatePowerUsage(5) << endl; 
    cout <<"\nPower usage of Fan is: " << fan1.calculatePowerUsage(3) << endl; 
    cout <<"\nPower usage of AC is: "<< ac1.calculatePowerUsage(6) << endl; 
    cout <<"\nPower usage of Security System is: "<< secSys1.calculatePowerUsage(24) << endl;

     MaintenanceTool tool;
     MaintenanceStaff maintenaceStaff("10101","Maintenence Staff",10);
     SecuritySystem security("121","Security",413431.3,true,true,1000);

     // Mainteneace Staff is conrolling the secuirty system and tools
     maintenaceStaff.accesssecurityLogs(tool,security);
     maintenaceStaff.resetSecurityAlerts(tool,security);
     maintenaceStaff.viewAccessibleDevices(security);

    return 0;
}