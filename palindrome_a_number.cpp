#include <iostream>
#include <cstdio>
#include <bits/stdc++.h>
#include <string>

using namespace std;

int main(){
    string num,num_2;
    num_2 = "";
    cout<< "Enter a number: ";
    cin >> num;
    for (int i = num.length()-1 ; i > -1; i--){
        num_2+= (num[i]);
    }
    if (num_2 == num){
        cout << "palindrome";
    }
    else{
        cout << "not palindrome";
    }
}