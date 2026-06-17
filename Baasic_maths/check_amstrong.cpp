// Problem Statement:Given an integer N, return true it is an Armstrong number otherwise return false.

// An Amrstrong number is a number that is equal to the sum of its own digits each raised to the power of the number of digits.

// You are given an integer n. Return the integer formed by placing the digits of n in reverse order.
#include<iostream>
using namespace std;

int main(){
    int n;
    cout<<"Enter a number to check amstrong number:";
    cin>>n;
    int copy=n;
    int sum=0;
    while(n>0){

        int lastDigit = n%10;
        sum=sum+(lastDigit*lastDigit*lastDigit);
        n = n/10;
    }
    cout<<sum;
    if(sum==copy) cout<<"\nAmstrong number";
    else
    cout<<"\nNot amstrong number";
    return 0;
}