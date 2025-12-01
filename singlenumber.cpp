#include <iostream>
#include <vector>
using namespace std;


int singleNumber(vector<int> &vec){
    int ans=0;
    for(int i:vec){
        ans ^= i;
    }
    return ans;
}

int main(){
    vector<int> vec = {1,5,2,4,3,4,1,2,5};
    cout<<"Unique number= "<<singleNumber(vec)<<endl;
}