// Task # 7 by Muhammad Fazeel
#include <iostream>
#include <fstream>
struct Student
{
    char name[50];
    int id;
    float gpa;
};
using namespace std;
int main()
{
    ofstream studentfile("Students.dat", ios::binary | ios::out);

    if (!studentfile)
    {
        cout << "Error opening file!" << endl;
        return 1;
    }
    else
    {
        int n;
        cout << "\nEnter the number of students to add: ";
        cin >> n;
        cin.ignore();
        for (int i = 0; i < n; i++)
        {
            Student s;
            cout << "\nEnter Student " << i + 1 << " Name: ";
            cin.getline(s.name, 50);
            cout << "\nEnter Student " << i + 1 << " ID: ";
            cin >> s.id;
            cout << "\nEnter Student " << i + 1 << " GPA: ";
            cin >> s.gpa;
            cin.ignore();
            studentfile.write((char *)&s, sizeof(s));
        }
        studentfile.close();
    }

    ifstream file("Students.dat", ios::in);

    if (!file)
    {
        cout << "Error opening file!" << endl;
        return 1;
    }
    else
    {

        Student s;
        cout << "\n--------------------------------------------------------------\n";
        cout << "\nStudent Details: ";

        while (file.read((char *)&s, sizeof(s)))
        {
            cout << "\nName: " << s.name;
            cout << "\nID: " << s.id;
            cout << "\nGPA: " << s.gpa;
            cout << "\n------------------------";
        }
        file.close();
    }

    return 0;
}