#include <iostream>

using namespace std;

int main(){
    int a,b;

    cout << "Enter a number: ";
    cin >> a;
    cout <<"Enter another number: ";
    cin >> b;

    cout <<"Value of existing a: "<< a;
    cout << "\nValue of existing b: "<<b;
    b = a+ b;
    a = b- a;
    b = b - a;

    cout<<"\nValue of new a: "<<a;
    cout<< "\nValue of new b: "<<b;

}
