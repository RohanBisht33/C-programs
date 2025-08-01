#include <iostream>
#include <cstdio>
#include <bits/stdc++.h>
#include <math.h>

using namespace std;

int main(){
    int num_1,num_2,y = 0,q = 1,r = 0;
    cout<<"Enter first number";
    cin>> num_1;
    cout<<"Enter second number";
    cin>> num_2;
    for (int i = num_1; i <= num_2; i++){
        //cout<<i;
        y =0;
        q=1;
        r=0;
        int z = pow(i,2);
        while(q!= 0){
            q = z/10;
            r = z%10;
            y+=r;
            z=q;
        }
//        cout<<y;
        if (i == y){
            cout<<i<<endl;
        }
    }
}