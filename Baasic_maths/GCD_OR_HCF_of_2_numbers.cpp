// You are given two integers n1 and n2. You need find the Greatest Common Divisor (GCD) of the two given numbers. Return the GCD of the two numbers.



// The Greatest Common Divisor (GCD) of two integers is the largest positive integer that divides both of the integers.

#include<iostream>
using namespace std;

int main(){
    int n1,n2;
    cin>>n1,n2;
    int HCF=1;
    for(int i=1;i<=n1;i++){
        if(n1%i==0 && n2%i==0){
            HCF=i;
        }
    }
    cout<<HCF;
    return 0;
}