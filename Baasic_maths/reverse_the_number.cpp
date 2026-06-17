// You are given an integer n. Return the integer formed by placing the digits of n in reverse order.
#include<iostream>
using namespace std;

int main(){
    int n;
    cout<<"Enter a number to reverse:";
    cin>>n;
    int revNum=0;
    while(n>0){

        int lastDigit = n%10;
        revNum = (revNum*10) + lastDigit;
        n = n/10;
    }
    cout<<revNum;
    return 0;
}