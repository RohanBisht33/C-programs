#include <iostream>
#include <cstdio>
#include <bits/stdc++.h>

using namespace std;

int table(int num){
    for(int i =1 ; i < 11; i++){
        int z = num * i;
        printf("%i x %i = %i\n", num, i, z);
    }
}
int main(){
    int num;
    printf("Enter a number to output it's table: ");
    cin >> num;
    table(num);
}