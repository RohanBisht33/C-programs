#include <iostream>
#include <cstdio>
#include <bits/stdc++.h>

using namespace std;

int main(){
    int num;
    cin>> num;
    while (num !=2 and num != 3 and num !=5){
        if (num%2 ==0 or num%3 ==0 or num%5 ==0){
            cout<< "Not prime";
            break;
        }
        else if (num%2 !=0 and  num%3 != 0 and num%5!= 0){
            cout<< "prime";
            break;
        }
    }
    if (num ==2 or num == 3 or num ==5){
        cout<< "prime";
    }

}