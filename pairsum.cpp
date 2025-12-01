/*
    Problem: Pair Sum in a Sorted Array

    Given a sorted array of integers, return the indices of the two elements
    whose sum equals a given target value.

    Approach (Two-Pointer Technique):
    - Initialize two pointers:
         srt  → beginning of array
         end  → end of array
    - Compute sum = nums[srt] + nums[end]
    - If sum < target: move srt forward to increase sum
    - If sum > target: move end backward to decrease sum
    - If sum == target: return the pair of indices

    This works because the array is sorted, allowing us to adjust pointers based
    on whether the sum is too small or too large.

    Time Complexity: O(n)
    Space Complexity: O(1)

    Returns: A vector containing the two indices if found; otherwise an empty vector.
*/


#include<iostream>
#include<vector>
using namespace std;

vector<int> pairsum(vector<int> &nums,int target){
    int srt=0 ,n;
    n=nums.size();
    int end=n-1;
    
    vector<int> ans;
    while(srt < end){
        int ps=nums[srt]+nums[end];
        if(ps < target){
            srt++;
        }
        else if (ps>target)
        {
            end--;
        }
        else 
        {
            ans.push_back(srt);
            ans.push_back(end);
            return ans;
        }
        
        
    }
    return ans;
}




int main(){
    vector<int> nums = {2,7,11,15};
    vector<int> ans = pairsum(nums,13);
    cout<<ans[0]<<','<<ans[1]<<endl;
}