#include <iostream>

using namespace std;

float multiplication(float a, float b){ return a*b; }
int main(){
    float a,b,product;
    cout<< "Enter first number: ";
    cin >> a;
    cout << "Enter second number: ";
    cin >> b;

    product = multiplication(a,b);
    cout <<" The product is: "<< product;

    return 0;
}