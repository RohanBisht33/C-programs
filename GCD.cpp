#include <iostream>
#include <cstdio>
#include <bits/stdc++.h>

using namespace std;


int main(){
    int a,b;
    cout<< "Enter first number";
    cin>> a;
    cout<< "Enter second number";
    cin>> b;

    //for multiple of 2
    if (a>=b){
        int i = a;
        while (a%i ==! 0 && b%i ==! 0){
            i-=1;
        }
        cout << "The GCD is: "<< i;
    }
    else if (b>a){
        int i = a;
        while (a%i ==! 0 && b%i ==! 0){
            i-=1;
        }
        cout << "The GCD is: "<< i;
    }

}