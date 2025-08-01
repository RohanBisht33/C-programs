#include <iostream>
#include <cstdio>
#include <bits/stdc++.h>
using namespace std;

int main(){
    int a,b,z;
    cout<< "Enter first number: ";
    cin>> a;
    cout<< "Enter second number: ";
    cin>> b;
    z = (a > b) ? a : b;

    //for multiple of 2
    while (true){
        if (z%a == 0 and z%b == 0){
            cout<< z;
            break;
        }
        ++z;
        //cout << "The LCM is: "<<z;
    }
    return 0;
}