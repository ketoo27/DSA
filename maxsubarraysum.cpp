/*
    Maximum Subarray Sum — Kadane's Algorithm

    Problem:
    Given an array, find the contiguous subarray with the maximum sum.

    Approach (Kadane’s Algorithm):
    - Maintain two variables:
        cmax  → current subarray sum
        maxsum → best (maximum) sum seen so far
    - Add each element to cmax.
    - If cmax becomes negative, reset it to 0 since negative sums only reduce future totals.
    - Keep updating maxsum with the maximum of itself and cmax.

    Why it works:
    - The algorithm greedily tracks the best subarray ending at each index.
    - Negative running sums are discarded because they cannot contribute to a maximum-sum subarray.

    Time Complexity: O(n)
    Space Complexity: O(1)
    This is the optimal solution for the maximum subarray problem.
*/

#include<iostream>
#include<vector>
#include <climits>
using namespace std;

int maxSubarrsum(vector<int> &vec)
{
    int maxsum = INT_MIN;
    int cmax=0;
    for(int i : vec){
        cmax +=i;
        maxsum=max(maxsum,cmax);
        if(cmax<0){
            cmax=0;
        }
    }
    return maxsum;
}

int main(){

    vector<int> vec={1,5,-5,8,7,-98,-5,-2};
    cout<<maxSubarrsum(vec);
}