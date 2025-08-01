#include <iostream>
#include <cstdio>
#include <bits/stdc++.h>

using namespace std;

int main(){
    long long int num_1,num_2,power,sum,q,r, i;
    cout<<"Enter first range:";
    cin >> num_1;
    cout<<"\tEnter second range:";   cin >> num_2;

    for (i = num_1; i <= num_2; i++){
        sum = 0;
        q = 1;
        r = 0;

        power = pow(i,3);
        while (q!=0){
            q = power/10;
            r = power%10;
            sum += r;
            power = q;
        }
        if (i == sum){
            cout<<i;
        }
    }
}