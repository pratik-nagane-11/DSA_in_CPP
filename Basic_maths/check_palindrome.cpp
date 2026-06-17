// You are given an integer n. You need to check whether the number is a palindrome number or not. Return true if it's a palindrome number, otherwise return false.
#include<iostream>
using namespace std;

int main(){
    int n,duplicate;
    cout<<"Enter a number to check palindrome:";
    cin>>n;
    duplicate=n;
    int revNum=0;
    while(n>0){

        int lastDigit = n%10;
        revNum = (revNum*10) + lastDigit;
        n = n/10;
    }
    if(duplicate==revNum) cout<<"True";
    else
    cout<<"false";
    return 0;
}