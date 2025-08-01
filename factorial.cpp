#include <iostream>
#include <cstdio>
#include <bits/stdc++.h>

using namespace std;

int factorial(int num){
    for(int i = num-1 ; i >= 1; i--){
        num *= i;
    }
    printf("The factorial is %i", num);
}int main(){
    int num;
    printf("Enter a number to find it's factorial: ");
    cin >> num;
    factorial(num);
}