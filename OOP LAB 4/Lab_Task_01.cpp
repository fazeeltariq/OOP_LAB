#include <iostream>
using namespace std;

class User
{
    int id;
    string name;
    string password;
    string role;

public:
    // Default Constructor
    User()
    {
        id = 0;
        name = "";
        password = "";
        role = "";
    }
    // Parametrized Constructor
    User(int id, string name, string password, string role)
    {
        this->id = id;
        this->name = name;
        this->password = password;
        this->role = role;
    }
    // Without Role Assigned
    User(int id, string name, string password)
    {
        this->id = id;
        this->name = name;
        this->password = password;
    }
    // setetrs
    void setId(int newId)
    {
        id = newId;
    }
    void setName(string name)
    {
        this->name = name;
    }
    void setPassword(string password)
    {
        this->password = password;
    }
    void setRole(string role)
    {
        this->role = role;
    }
    // getters
    int getID()
    {
        return id;
    }
    string getName()
    {
        return name;
    }
    string getPassword()
    {
        return password;
    }
    string getRole()
    {
        return role;
    }
    // display user
    void display()
    {
        cout << "\nUser ID:" << getID();
        cout << "\nUser Name:" << getName();
        cout << "\nUser passowrd:" << getPassword();
        cout << "\nUser Role:" << getRole();
    }
};
class Admin
{
private:
    User *users;
    int usercount;
    int size;

public:
    Admin()
    {
        users = new User[1];
        size = 1;
        usercount = 0;
    }
    ~Admin()
    {
        delete[] users;
    }
    bool passwordValidation(string password){
        if(password.length()<8){
            cout<<"\nPassword must be atleast 8 charcters:";
            return false;
        }
        bool specialcharacter=false;
        for(int i=0;i<password.length();i++){
            if (!((password[i] >= 'A' && password[i] <= 'Z') || (password[i] >= 'a' && password[i] <= 'z')) 
            && !((password[i] >= '0') && (password[i] <= '9'))) {
            specialcharacter = true;
            break;
        }
        }
        if (!specialcharacter) {
            cout << "\nPassword must have at least one special character:";
            return false;
        }
        return true;
    }
    void addUser()
    {
        int id;
        cout << "\nEnter the ID: ";
        cin >> id;
        string password, name, role;
        cout << "\nEnter the password: ";
        cin >> password;
        while(!passwordValidation(password)){
            cout<<"\nEnter the valid password: ";
            cin>>password;
        }
        cout << "\nEnter the Name: ";
        cin >> name;
        cout << "\nEnter the role: ";
        cin >> role;

        if (usercount == size)
        {
            size = size + 1;
            User *temp = new User[size];
            for (int i = 0; i < usercount; i++)
            {
                temp[i] = users[i];
            }
            delete[] users;
            users = temp;
        }
        users[usercount] = User(id, name, password, role);
        usercount++;
        cout << "\nUser Added Successfully:";
    }

    void removeUser()
    {
        int id;
        int index = -1;
        cout << "\nEnter the ID of the user to remove: ";
        cin >> id;
        for (int i = 0; i < usercount; i++)
        {
            if (users[i].getID() == id)
            {
                index = i;
                break;
            }
        }
        if (index == -1)
        {
            cout << "\nID not found: ";
            return;
        }
        for (int i = index; i < usercount - 1; i++)
        {
            users[i] = users[i + 1];
        }
        usercount--;
        cout << "\n----------------------USER REMVOED SUCCESSFULLY--------------------------\n";
    }
    void displayUser()
    {
        for (int i = 0; i < usercount; i++)
        {
            cout << "\nUSER " << i + 1 << " DETAILS\n";
            users[i].display();
            cout << "\n---------------------------------------------------\n";
        }
    }
    void searchId()
    {
        int id, found = 0;
        cout << "\nEnter the user ID: ";
        cin >> id;
        for (int i = 0; i < usercount; i++)
        {
            if (users[i].getID() == id)
            {
                found = 1;
                users[i].display();
                break;
            }
        }
        if (found == 0)
        {
            cout << "\nID not found:";
            return;
        }
    }
    void assignRole()
    {
        int id, found = 0;
        string newRole;
        cout << "\nEnterthe user ID:";
        cin >> id;
        cout << "Enter new role (Admin/User/Guest): ";
        cin >> newRole;
        for (int i = 0; i < usercount; i++)
        {
            if (users[i].getID() == id)
                found = 1;
            users[i].setRole(newRole);
            cout << "Role changed successfully!\n";
            return;
        }
        if (found = 1)
        {
            cout << "\nID not found !:";
            return;
        }
    }
};

int main()
{
    Admin A;
    while (true)
    {
        cout << "\n1.Add User:";
        cout << "\n2.Remove User:";
        cout << "\n3.Display Users:";
        cout << "\n4.Search User";
        cout << "\n5.Assign Role: ";
        cout << "\n6. Exit: ";
        int choice;
        cout << "\nEnter the choice: ";
        cin >> choice;
        switch (choice)
        {
        case 1:
            A.addUser();
            break;
        case 2:
            A.removeUser();
            break;
        case 3:
            A.displayUser();
            break;
        case 4:
            A.searchId();
            break;
        case 5:
            A.assignRole();
            break;
        case 6:
            return 0;
        default:
            cout << "\n! Invalid Choice: ";
            break;
        }
    }
}