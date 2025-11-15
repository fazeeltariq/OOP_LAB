#include<iostream>
using namespace std;

class Employee{
    private:
    int id;
    string name;
    string designation;
    int hoursWorked;
    double salary;
    public:
    Employee(){
        id=0;
        name="";
        designation="";
        hoursWorked=0;
        salary=0;
    }
    Employee(int id,string name,string designation,int hoursWorked,double salary){
        this->id=id;
        this->name=name;
        this->designation=designation;
        this->hoursWorked=hoursWorked;
        this->salary=salary;
    }
    // setters
    void setID(int id){
        this->id=id;
    }
    void setName(string name){
        this->name=name;
    }
    void setDesignation(string designation){
        this->designation=designation;
    }
    void setHoursWorked(int hoursWorked){
        this->hoursWorked=hoursWorked;
    }
    void setSalary(double salary){
        this->salary=salary;
    }
    // getter
    int getID(){
        return id;
    }
    string getName(){
        return name;
    }
    string getdesignation(){
        return designation;
    }
    int getHoursWorked(){
        return hoursWorked;
    }
    double getSalary(){
        return salary;
    }
    // display Employees
    void displayDetails(){
        cout<<"\nEmployee ID: "<<getID();
        cout<<"\nEmployee Name: "<<getName();
        cout<<"\nEmployee Salary: "<<getSalary();
        cout<<"\nEmployee Designation: "<<getdesignation();
        cout<<"\nEmployee Hours Worked: "<<getHoursWorked();
    }

};
class Admin{
private:
   Employee* employee;
   int currentEmployee;
   int totalEmployee; 
public:
    Admin(){
    employee=new Employee[1];
    currentEmployee=0;
    totalEmployee=1;
    }
    ~Admin(){
        delete[] employee;
    }
    void recordAttendance(){
        int id;
        cout<<"\nEnte the Employee ID:";
        cin>>id;
        for(int i=0;i<currentEmployee;i++){
            if(employee[i].getID()==id){
                int hours;
                cout<<"\nEnter the number of hours worked: ";
                cin>>hours;
                employee[i].setHoursWorked(employee[i].getHoursWorked()+hours);
                cout << "Attendance recorded successfully for " << employee[i].getName() << ".\n";
                break;
            }
        }
    }
    void CalculateSalary(){
        int id;
        cout<<"\nEnter the Empployeee ID to calcuate salary: ";
        cin>>id;
        for(int i=0;i<currentEmployee;i++){
            if(employee[i].getID()==id){
                int hoursWorked,hoursRate;
                cout<<"\nEnter the hours Worked: ";
                cin>>hoursWorked;
                cout<<"\nEnter the hours Rate: ";
                cin>>hoursRate;
                double salary;
                salary=(hoursRate*hoursWorked);
                employee[i].setSalary(salary);
                cout<<"\nEmployee Salary is: "<<employee[i].getSalary();
                break;
            }
        }
       
    }
    void DisplayEmployees(){
        for(int i=0;i<currentEmployee;i++){
            cout<<"\nEmployee "<<i+1<<" Details: ";
            employee[i].displayDetails();
            cout<<"\n---------------------------------------\n";
        }
    }
     void addEmployee(Employee e) {
        if (currentEmployee<totalEmployee) {
            employee[currentEmployee] = e;
        } else {
            int newTotal=totalEmployee+1;
        Employee* temp=new Employee[newTotal]; 
        for (int i = 0; i < currentEmployee; i++) {
            temp[i] = employee[i];
        }
        temp[currentEmployee]=e;
        delete[] employee;
        employee=temp;
        totalEmployee=newTotal;
        currentEmployee++;
        }
    }
    void modifysalary(){
        int id;
        cout<<"\nEnter employee ID:";
        cin>>id;
        for(int i=0;i<currentEmployee;i++){
            if(employee[i].getID()==id){
                double salary;
                cout<<"\nEnter the salary to Modify: ";
                cin>>salary;
                employee[i].setSalary(salary);
                break;
            }
        }
    }
};


int main()
{
    Employee e1(101,"Ahamd","AiEngineer",100,500000);
    Employee e2(102,"Aiman","DataSceintist",70,300000);

    Admin admin;
    admin.addEmployee(e1);
    admin.addEmployee(e2);
    int choice;
   do{
        cout << "\n=============================================";
        cout << "\n| 1.Record Attendance                       |";
        cout << "\n| 2.Calculate Salary                        |";
        cout << "\n| 3.Display Employees                       |";
        cout << "\n| 4.Modify Salary                           |";
        cout<<  "\n| 5.Add employeees                          |";
        cout << "\n| 6.Exit                                    |";
        cout << "\n=============================================";
        cout << "\nEnter your choice: ";
        cin >> choice;
        switch (choice)
        {
        case 1:
           
            admin.recordAttendance();
            break;
        case 2:
            
            admin.CalculateSalary();
            break;
        case 3:
            admin.DisplayEmployees();
            break;
        case 4:
          
            admin.modifysalary();
            break;
        case 5:
        {
            int id,hoursWorked;
            double salary;
            string name,designation;
            cout<<"\nEnter the Employee ID: ";
            cin>>id;
            cout<<"Enter the  Employee Name: ";
            cin>>name;
            cout<<"Enter Designation of Employee: ";
            cin>>designation;
            cout<<"Enter Employee Hours Worked: ";
            cin>>hoursWorked;
            cout << "Enter Employee Salary: ";
            cin>>salary;
            Employee newEmp(id, name, designation, hoursWorked, salary);
            admin.addEmployee(newEmp);
            cout << "Employee added successfully.\n";
            break; 
        }
        case 6:
            return 0;
            break;    
        default:
            cout << "\n Invalid Choice !:";
            break;
        }
   }while(choice!=6);
return 0;
}
