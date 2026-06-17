// Problem Statement: Given an integer N, return all divisors of N.
// A divisor of an integer N is a positive integer that divides N without leaving a remainder. In other words, if N is divisible by another integer without any remainder, then that integer is considered a divisor of N.
#include<iostream>
#include<bits/stdc++.h>
using namespace std;

void printDivisors(int n){
    vector<int> ls;
    for(int i=1;i<=sqrt(n);i++){   //instead sqrt fun. use i*i to improve time complexity (i*i<=n)
        if(n%i==0){
            ls.push_back(i);
            if((n/i)!=i){
                ls.push_back(n/i);
            }
        }
    }
    sort(ls.begin(), ls.end());
    for(auto it : ls)cout<<it<<" ";
}

int main(){
    int m;
    cout<<"Enter a number to check for its divisors:";
    cin>>m;
    // for(int i=1;i<=m;i++){
    //     if(m%i==0){
    //         cout<<i<<" ";
    //     }
    // }
//OR
    printDivisors(m);
    return 0;
}