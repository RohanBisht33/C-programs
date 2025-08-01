#include <iostream>
#include <cstdio>
#include <bits/stdc++.h>

using namespace std;

int sum_n(int num){
    return (num*(num+1))/2;
}
int main(){
    int num;
    printf("Enter a number to output it's contiunous sum: ");
    cin >> num;
    printf("The sum is %i", sum_n(num));
}