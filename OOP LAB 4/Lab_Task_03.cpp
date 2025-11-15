#include <iostream>
#include <cstdlib>  
#include <ctime> 
using namespace std;

struct Doctor
{
    string name;
    string Department;
};

class Patient
{
private:
    int id;
    string name;
    int age;
    string disease;
    Doctor doctorAssigned;

public:
    // Constructors
    Patient()
    {
        id = 0;
        name = "";
        age = 0;
        disease = "";
        doctorAssigned = {"", ""};
    }
    Patient(int id, string name, int age, string disease, Doctor doctorAssigned)
    {
        this->id = id;
        this->disease = disease;
        this->age = age;
        this->name = name;
        this->doctorAssigned = doctorAssigned;
    }
    // Constructor Overloading No assignedDoctor
    Patient(int id, string name, int age, string disease)
    {
        this->id = id;
        this->disease = disease;
        this->age = age;
        this->name = name;
    }
    // setters
    void setId(int id)
    {
        this->id = id;
    }
    void setName(string name)
    {
        this->name = name;
    }
    void setAge(int age)
    {
        this->age = age;
    }
    void setDisease(int disease)
    {
        this->disease = disease;
    }
    void setDoctorAssign(Doctor doctorAssigned)
    {
        this->doctorAssigned = doctorAssigned;
    }
    // getters
    int getID()
    {
        return id;
    }
    int getAge()
    {
        return age;
    }
    string getName()
    {
        return name;
    }
    string getdisease()
    {
        return disease;
    }
    string getNameDoctorAssigned()
    {
        return doctorAssigned.name;
    }

    string getDepartmentDoctorAssigned()
    {
        return doctorAssigned.Department;
    }

    // display Patients
    void displayPatients()
    {
        cout << "\nPatient ID: " << getID();
        cout << "\nPatient Name: " << getName();
        cout << "\nPatient Age: " << getAge();
        cout << "\nPatient Disease:" << getdisease();
        cout << "\nDoctor Name Assigned to Patient: " << getNameDoctorAssigned();
        cout << "\nDoctor Departemnt Assigned to Patient: " << getDepartmentDoctorAssigned();
    }
};
class Hospital
{
private:
    Patient *patient;
    int totalPatients;
    int currentPatients;

public:
    // Constructor
    Hospital()
    {
        totalPatients = 1;
        currentPatients = 0;
        patient = new Patient[1];
    }

    void addPatient()
    {
        int  age;
        string name, disease;
        Doctor doctorAssign;
        srand(time(0)); 
        int id = rand() % 10000 + 1;
        cin.ignore();
        cout << "\nEnter the Patient Name: ";
        getline(cin,name);
        cout << "\nEnter the Patient Age: ";
        cin >> age;
        cin.ignore();
        cout << "\nEnter the Doctor Name Assigned to Pateint : ";
        getline(cin, doctorAssign.name);
        cout << "\nEnter the Doctor Department Assigned to Pateint : ";
        getline(cin, doctorAssign.Department);
        cout << "\nEnter the Patient Disease: ";
          getline(cin, disease);
        if (currentPatients == totalPatients)
        {
            totalPatients += 1;
            Patient *temp = new Patient[totalPatients];
            for (int i = 0; i < currentPatients; i++)
            {
                temp[i] = patient[i];
            }
            delete[] patient;
            patient = temp;
        }
        patient[currentPatients] = Patient(id, name, age, disease, doctorAssign);
        currentPatients++;
        cout << "\n-----------------------PATIENT ADDED SUCCESSFULLY---------------------\n";
    }

    void removePatient()
    {
        int id, found = 0;
        cout << "\nEnter the patient ID to remove :";
        cin >> id;
        cin.ignore();
        for (int i = 0; i < currentPatients; i++)
        {
            if (patient[i].getID() == id)
            {
                found = 1;
                for (int j = i; j < currentPatients - 1; j++)
                {
                    patient[i] = patient[i + 1];
                }
            }
        }
        if (found == 0)
        {
            cout << "\nNO ID found !:";
        }
        else
        {
            currentPatients--;
            cout << "\n------------------------PATIENT REMOVED SUCCESSFULLY---------------------\n";
        }
    }
    void displayPatient()
    {
        for (int i = 0; i < currentPatients; i++)
        {
            cout << "\nPatient " << i + 1 << " Details:\n";
            patient[i].displayPatients();
            cout << "\n-----------------------------------------------------------\n";
        }
    }
    void assignDoctor()
    {
        int id;
        cout << "\nEnter the Patient ID: ";
        cin >> id;
        cin.ignore();
        for (int i = 0; i < currentPatients; i++)
        {
            if (patient[i].getID() == id)
            {
                Doctor assignDoctor;
                cout << "\nEnter the Doctor Name to Assign: ";
                getline(cin, assignDoctor.name);
                cout << "\nEnter the Doctor Departemtn to Assign: ";
                getline(cin, assignDoctor.Department);
                patient[i].setDoctorAssign(assignDoctor);
            }
        }
    }

    void searchPatient()
    {
        int id;
        bool found=false;
        cout << "\nEnter the Patient ID to search: ";
        cin >> id;
        for (int i = 0; i < currentPatients; i++)
        {
            if (patient[i].getID() == id)
            {
                patient[i].displayPatients();
                found=true;
                break;
            }
        }
        if(!found){
            cout<<"\nPatient not found!:";
        }
    }
};
int main()
{
    Hospital H;

    while (true)
    {
        int choice;
        cout << "\n=============================================";
        cout << "\n| 1.Add the New Patient                     |";
        cout << "\n| 2.Remove the Patient                    |";
        cout << "\n| 3.Display All Patients                      |";
        cout << "\n| 4.Assign Doctor to Patient                 |";
        cout << "\n| 5.Search A Patient by ID                 |";
        cout << "\n| 6.Exit                                  |";
        cout << "\n=============================================";
        cout << "\nEnter your choice: ";

        cin >> choice;
        switch (choice)
        {
        case 1:
           
            H.addPatient();
            break;
        case 2:
          
            H.removePatient();
            break;
        case 3:
            H.displayPatient();
            break;
        case 4:
           
            H.assignDoctor();
            break;
        case 5:
            H.searchPatient();
        case 6:
            return 0;
        default:
            cout << "\n Invalid Choice !:";
            break;
        }
    }
    return 0;
}