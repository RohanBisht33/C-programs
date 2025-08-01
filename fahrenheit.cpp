#include <iostream>
#include <cstdio>

using namespace std;

int main(){
    int temp ,celsius;

    printf("Enter the temperature: ");
    cin >> temp;
    celsius = (temp-32) * 5/9;
    printf("Temperature in celsius: %i", celsius);


}