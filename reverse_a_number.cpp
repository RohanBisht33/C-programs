#include <iostream>
#include <cstdio>
#include <bits/stdc++.h>
#include <string>

using namespace std;

int main(){
    long long int num;
    printf("Enter a number: ");
    cin>>num;
    string number = to_string(num);
    for(int i = number.length()-1; i > -1 ; i-- ){
        cout<< number[i];
    }
}