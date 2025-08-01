#include <iostream>
#include <cstdio>
#include <bits/stdc++.h>

using namespace std;

int main(){
    int num_1,num_2;
    bool isprime = false;
    cout<<"Enter first number";
    cin>> num_1;
    cout<<"Enter second number";
    cin>> num_2;
    for (int i = num_1; i <= num_2; i ++){
        while (i !=2 and i != 3 and i !=5){
            if (i%2 ==0 or i%3 ==0 or i%5 ==0){
                isprime = false;
                break;
            }
            else if (i%2 !=0 and  i%3 != 0 and i%5!= 0){
                isprime = true;
                cout<<i;
                break;
            }
        }
        if (i ==2 or i == 3 or i ==5){
            cout<< i;
            isprime = true;
        }
    }
}