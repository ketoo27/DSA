/*
    Problem: Container With Most Water (Two-Pointer Approach)

    Given an array of heights where each element represents a vertical line on the x-axis,
    this function computes the maximum amount of water that can be contained between
    any two lines.

    Approach:
    - Use two pointers: one at the start (srt) and one at the end (end).
    - At each step, calculate the area formed by the vertical lines at srt and end:
          area = (end - srt) * min(height[srt], height[end])
    - Update the maximum area found so far.
    - Move the pointer pointing to the shorter line inward, because:
         • Moving the taller line cannot increase area (width decreases, height stays limited by shorter line).
         • Moving the shorter line may find a taller line and improve area.

    Time Complexity: O(n)
    Space Complexity: O(1)

    This is the optimal solution for the Container With Most Water problem.
*/

#include<iostream>
#include<vector>
#include <climits>

using namespace std;

int mostwater(vector<int> &vec)
{
    int ans=0;
    int srt =0,end = vec.size()-1;
    while(srt < end){
        ans = max(ans,((end-srt)*min(vec[srt],vec[end])));
        vec[srt] < vec[end] ? srt++ : end --;
    }

    return ans;
}

int main(){

    vector<int> height={1,8,6,2,5,4,8,3,7};
    cout<<mostwater(height);
}