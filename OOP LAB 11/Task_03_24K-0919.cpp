#include<iostream>
using namespace std;

template<typename T, typename U>
class Pair{
    private:
    T value1;
    U value2;
    public:
    Pair(T t, U u){
        value1=t;
        value2=u;
    }
    void display(){
        cout<<"\nThe first value  is: "<<value1;
        cout<<"\nThe second value is: "<<value2;
    }
};


int main() {
	
    Pair<int,char*> p1(5,"Hello this is my car");
    p1.display();
    cout<<"\n";
    Pair<double, int> p2(3.14, 42);
    p2.display();
    return 0;    
}
