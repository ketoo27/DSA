/*
    Problem: Best Time to Buy and Sell Stock (Max Profit)

    Given an array of stock prices where each element represents the price of a stock 
    on a particular day, this function calculates the maximum profit achievable from 
    one buy and one sell operation (buy before sell).

    Approach:
    - Track the lowest price seen so far (bestbuy).
    - For each day:
        • If current price is higher than bestbuy, calculate profit:
              profit = price[i] - bestbuy
        • Update maxprofit with the best profit so far.
        • Update bestbuy to be the minimum price encountered till now.
    - This ensures we always "buy" at the lowest price before a profitable "sell".

    Time Complexity: O(n)
    Space Complexity: O(1)

    This is the optimal single-transaction stock profit solution.
*/
#include<iostream>
#include<vector>
#include <climits>

using namespace std;

int maxprofit(vector<int> &vec)
{
    int maxprofit=0,bestbuy=vec[0];
    int n = vec.size();
    for(int i=1;i < n ;i++)
    {
        
        if(vec[i] > bestbuy ){
            maxprofit= max (maxprofit , (vec[i]-bestbuy));
        }
        bestbuy = min(vec[i],bestbuy);
    }

    return maxprofit;
}

int main(){

    vector<int> vec={7,2,5,3,6,4,1,9};
    cout<<maxprofit(vec);
}