/*
    Problem: Majority Element (> floor(n/2) frequency)

    Given an array of integers, return the element that appears more than floor(n/2) times.
    Such an element is guaranteed to exist.

    Approaches Implemented:

    1) Sorting Method:
       - Sort the array.
       - The majority element must occupy the middle position.
       - Count consecutive equal elements to identify when frequency exceeds n/2.
       - Time: O(n log n), Space: O(1) extra (ignoring sort space).

    2) Moore's Voting Algorithm (Optimal):
       - Maintain a candidate 'ans' and a counter 'freq'.
       - If freq becomes 0, choose current element as new candidate.
       - If current element equals candidate, increment freq; else decrement it.
       - Due to the majority element's frequency, it will remain as final candidate.
       - Time: O(n), Space: O(1)

    This code demonstrates both the straightforward (sorting) method and the optimal
    linear-time, constant-space Moore’s Voting Algorithm.
*/

#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;

int majorityElement(vector<int> &nums){
    int freq=1;
    int n= nums.size();
    sort(nums.begin(),nums.end());
    int ans=nums[0];
    for(int i=1; i < n;i++){
        if(nums[i]==nums[i-1]){
            freq++;
            if(freq > (n/2)){
                ans= nums[i];
            }
        }
        else{
            freq=1;
        }

    }
    return ans;


}

int mooresAlgorithm(vector<int> &nums){
    int freq=0 , ans, n=nums.size();    
    for(int i=1; i < n ;i++){
        if(freq == 0){
            ans=nums[i];
        }
        if(ans==nums[i]) freq++;
        else freq--;
    }
    return ans;
}




int main(){
    vector<int> nums = {1,2,2,1,1};
    cout<<majorityElement(nums)<<endl;
    cout<<mooresAlgorithm(nums)<<endl;
}