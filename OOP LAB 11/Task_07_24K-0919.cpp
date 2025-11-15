// Task # 7 by Muhammad Fazeel 24k-0919

#include <iostream>
#include <string>
using namespace std;

template <typename T>
class SmartArray {
private:
    T* arr;
    int size;
public:
    SmartArray(int size) {
        this->size = size;
        arr = new T[size];
    }
    ~SmartArray() {
        delete[] arr;
    }
    void input() {
        cout << "Enter the  elements: ";
        for (int i = 0; i < size; i++) {
            cin >> arr[i];
        }
    }

    T& operator[](int index) {
        if (index < 0 || index >= size) {
            throw "Out Of Bounds Exception caught: Invalid index access attempted!";
        }
        return arr[index];
    }
};

int main() {
    int size;
    cout << "Enter array size: ";
    cin >> size;
    SmartArray<int> intArr(size);
    intArr.input();
    try {
        cout<<"Accessing index 2: "<<intArr[2]<<endl;
        cout<<"Accessing index 5: "<<intArr[5]<<endl;
    }
    catch (const char* error) {
        cout << error << endl;
    }
    SmartArray<string> strArr(3);
    cout << "\nEnter 3 strings:\n";
    strArr.input();
    try {
        cout<<"Accessing index 1: " <<strArr[1]<<endl;
        cout<<"Accessing index 3: " <<strArr[3]<< endl;  
    }
    catch (const char* error) {
        cout << error << endl;
    }
    return 0;
}
