#include <iostream>
#include <cstdio>
#include <bits/stdc++.h>

using namespace std;

int main(){
    float principle = 1, time = 1, rate = 1;
    double amount = principle * (pow(1 + (1/rate), time));
    double CI = amount - principle;
    printf("The CI is %f", CI);
}