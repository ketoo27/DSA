/*
    Problem: Compute x raised to the power n (x^n)

    This function implements fast exponentiation (Binary Exponentiation)
    to efficiently compute x^n for any integer exponent n,
    including negative exponents.

    Key Ideas:
    1. Handle simple edge cases:
         - n == 0  → result = 1
         - x == 0  → result = 0 (for n > 0)
         - x == ±1 → result depends on parity of n

    2. Convert negative exponent:
         If n < 0:
             x = 1 / x
             n = -n

    3. Binary Exponentiation:
         - Use binary representation of n.
         - If the current bit of n is 1 → multiply result with x.
         - Square x at each step.
         - Divide exponent by 2 to move to the next bit.

         This reduces time complexity from O(n) to O(log n).

    Time Complexity: O(log n)
    Space Complexity: O(1)

    This is the standard optimal algorithm for computing x^n.
*/


#include<iostream>
using namespace std;

double powern(double x , int n){
    if (n==0){
        return 1.0;
    }
    if (x==0){
        return 0;
    }
    if (x==1){
        return 1.0;
    }
    if (x==-1 && n%2==0){
        return 1.0;
    }
    if (x==-1 && n%2!=0){
        return -1.0;
    }

    double ans=1;
    long bin = n;
    if(n<0){
        bin = -bin ;
        x = 1/x;
    }
    while(bin > 0){
        if(bin % 2 ==1){
        ans *= x;
    }
    x *=x;
    bin /= 2;

    }
    return ans;

    

}



int main(){
    cout<<powern(2,10);


}