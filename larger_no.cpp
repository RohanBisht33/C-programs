#include <iostream>
#include <cstdio>
#include <bits/stdc++.h>

using namespace std;

int main(){
    int a,b,c;
    printf("Enter the value of a: ");
    cin >> a;
    printf("Enter the value of b: ");
    cin >> b;
    printf("Enter the value of c: ");
    cin >> c;

    if (a >= b){
        if(a >= c){
            printf("The greatest number is %i", a);
        }
        else{
            printf("The greatest number is %i", c);
        }
    }
    else{
        if (b >= c){
            printf("The greatest number is %i", b);
        }
        else{
            printf("The greatest number is %i", c);
        }

    }

}