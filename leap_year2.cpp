#include <iostream>
#include <cstdio>
#include <bits/stdc++.h>

using namespace std;

int main(){
    int year;
    printf("Enter a year: ");
    cin >> year;

    if (year%4 == 0){
        if (year %400 and year % 100)
            printf("Leap Year");
        else if(not year %400 and not year % 100){
            printf("Leap Year");
        }
        else{
            printf("Not Leap Year");
        }
    }
    else{
        printf("Not Leap Year");
    }
}