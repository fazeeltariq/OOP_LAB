// Task # 5 by Muhammad Fazeel 24k-0919

#include<iostream>
using namespace std;

template<typename T, typename U>
void maximum(T* arr, U size) 
{
    T max = arr[0];
    for (U i = 1; i < size; i++)
    {
        if (arr[i] > max) {
            max = arr[i];
        }
    }
    cout << "Maximum: " << max << endl;
}

int main() {
    int arr[5] = {10, 20, 5, 30, 25};
    maximum(arr, 5);

    string s[] = {"Apple", "Mango", "Banana", "Peach", "Orange"};
    int size = sizeof(s) / sizeof(s[0]);
    maximum(s, size);

    return 0;
}
