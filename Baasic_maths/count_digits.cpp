// You are given an integer n. You need to return the number of digits in the number.
// The number will have no leading zeroes, except when the number is 0 itself.
#include<iostream>
using namespace std;

class Solution {
public:
    int countDigit(int n) {
        int count=0;
        while(n>0){
            count=count+1;
            n=n/10;
        }
        cout<<count;
        return count;
    }
};

int main(){
    Solution s;
    s.countDigit(5555) ;

}